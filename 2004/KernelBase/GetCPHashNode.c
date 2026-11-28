/*
 * XREFs of GetCPHashNode @ 0x180044600
 * Callers:
 *     MultiByteToWideChar @ 0x18001E090 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180042B70 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18004450C (GET_CP_HASH_NODE.c)
 *     NlsGetACPFromLocale @ 0x1800C9C90 (NlsGetACPFromLocale.c)
 *     GetMacCodePage @ 0x1800D18D8 (GetMacCodePage.c)
 * Callees:
 *     MakeCPHashNode @ 0x180011E14 (MakeCPHashNode.c)
 *     NlsValidateLocale @ 0x180022F60 (NlsValidateLocale.c)
 *     FindCodePageHashNode @ 0x18004481C (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x1800470AC (AllocCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x1800D21C4 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(ULONG a1, __int64 *a2)
{
  ULONG v3; // edi
  LCID *v4; // rax
  __int64 v5; // rax
  int v7; // eax
  NTSTATUS NlsSectionPtr; // r14d
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  ULONG SectionSize; // [rsp+38h] [rbp-8h] BYREF
  LCID CurrentLocale; // [rsp+60h] [rbp+20h] BYREF
  PVOID SectionPointer; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  if ( a1 == 65001 )
  {
    *a2 = 0LL;
    return 0LL;
  }
  SectionPointer = 0LL;
  v17 = 0LL;
  v13 = 0LL;
  if ( a1 == 51949 )
  {
    v3 = 20949;
  }
  else
  {
    v3 = 28598;
    if ( a1 != 38598 )
      v3 = a1;
    if ( v3 == 3 )
    {
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v4 = NlsValidateLocale(&CurrentLocale, 0);
      if ( v4 )
        v3 = *(unsigned __int16 *)(*((_QWORD *)v4 + 4) + 110LL);
    }
  }
  if ( v3 == gAnsiCodePage )
  {
    v5 = gpACPHashN;
LABEL_12:
    *a2 = v5;
    return 0LL;
  }
  if ( v3 == gOemCodePage )
  {
    v5 = gpOEMCPHashN;
    goto LABEL_12;
  }
  if ( !TblPtrs && (!AllocCodePageHashTable() || !TblPtrs) )
    return 14LL;
  FindCodePageHashNode(v3, a2);
  if ( *a2 )
    return 0LL;
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  FindCodePageHashNode(v3, a2);
  if ( *a2 )
  {
LABEL_31:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return 0LL;
  }
  if ( v3 - 50000 > 0x270F )
  {
LABEL_24:
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v3, 0LL, &SectionPointer, &SectionSize);
    if ( NlsSectionPtr < 0 )
      goto LABEL_33;
    goto LABEL_25;
  }
  v7 = LoadCodePageAsDLL(v3, &v13, &v17);
  NlsSectionPtr = v7;
  if ( v7 < 0 )
  {
    if ( v7 != -1073741811 )
      goto LABEL_33;
    goto LABEL_24;
  }
LABEL_25:
  if ( !(unsigned int)MakeCPHashNode(v3, (unsigned __int16 *)SectionPointer, a2, v13, v17) )
  {
    v9 = *a2;
    v10 = v3 % 0xC5;
    v11 = *((_QWORD *)TblPtrs + v10);
    v12 = v11;
    if ( !v11 )
      goto LABEL_30;
    do
    {
      if ( *(_DWORD *)v12 == *(_DWORD *)v9 )
        break;
      v12 = *(_QWORD *)(v12 + 72);
    }
    while ( v12 );
    if ( !v12 )
    {
LABEL_30:
      *(_QWORD *)(v9 + 72) = v11;
      *((_QWORD *)TblPtrs + v10) = v9;
    }
    goto LABEL_31;
  }
LABEL_33:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return (unsigned int)NlsSectionPtr;
}
