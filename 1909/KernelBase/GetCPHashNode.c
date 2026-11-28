/*
 * XREFs of GetCPHashNode @ 0x180051690
 * Callers:
 *     MultiByteToWideChar @ 0x18003D100 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180050590 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18005159C (GET_CP_HASH_NODE.c)
 *     NlsGetACPFromLocale @ 0x1800C2120 (NlsGetACPFromLocale.c)
 *     GetMacCodePage @ 0x1800CA024 (GetMacCodePage.c)
 * Callees:
 *     MakeCPHashNode @ 0x1800188B4 (MakeCPHashNode.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     FindCodePageHashNode @ 0x1800518A8 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x1800518EC (AllocCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x1800CA900 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(ULONG a1, __int64 *a2, __int64 a3)
{
  ULONG v4; // edi
  LCID *v5; // rax
  __int64 v6; // rax
  int v8; // eax
  NTSTATUS NlsSectionPtr; // r14d
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  ULONG SectionSize; // [rsp+38h] [rbp-8h] BYREF
  LCID CurrentLocale; // [rsp+60h] [rbp+20h] BYREF
  PVOID SectionPointer; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  if ( a1 == 65001 )
  {
    *a2 = 0LL;
    return 0LL;
  }
  SectionPointer = 0LL;
  v18 = 0LL;
  v14 = 0LL;
  if ( a1 == 51949 )
  {
    v4 = 20949;
  }
  else
  {
    v4 = 28598;
    if ( a1 != 38598 )
      v4 = a1;
    if ( v4 == 3 )
    {
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v5 = NlsValidateLocale(&CurrentLocale, 0LL, a3);
      if ( v5 )
        v4 = *(unsigned __int16 *)(*((_QWORD *)v5 + 4) + 110LL);
    }
  }
  if ( v4 == gAnsiCodePage )
  {
    v6 = gpACPHashN;
LABEL_12:
    *a2 = v6;
    return 0LL;
  }
  if ( v4 == gOemCodePage )
  {
    v6 = gpOEMCPHashN;
    goto LABEL_12;
  }
  if ( !TblPtrs && (!AllocCodePageHashTable() || !TblPtrs) )
    return 14LL;
  FindCodePageHashNode(v4, a2);
  if ( *a2 )
    return 0LL;
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  FindCodePageHashNode(v4, a2);
  if ( *a2 )
  {
LABEL_31:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return 0LL;
  }
  if ( v4 - 50000 > 0x270F )
  {
LABEL_24:
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v4, 0LL, &SectionPointer, &SectionSize);
    if ( NlsSectionPtr < 0 )
      goto LABEL_33;
    goto LABEL_25;
  }
  v8 = LoadCodePageAsDLL(v4, &v14, &v18);
  NlsSectionPtr = v8;
  if ( v8 < 0 )
  {
    if ( v8 != -1073741811 )
      goto LABEL_33;
    goto LABEL_24;
  }
LABEL_25:
  if ( !(unsigned int)MakeCPHashNode(v4, (unsigned __int16 *)SectionPointer, a2, v14, v18) )
  {
    v10 = *a2;
    v11 = v4 % 0xC5;
    v12 = *((_QWORD *)TblPtrs + v11);
    v13 = v12;
    if ( !v12 )
      goto LABEL_30;
    do
    {
      if ( *(_DWORD *)v13 == *(_DWORD *)v10 )
        break;
      v13 = *(_QWORD *)(v13 + 72);
    }
    while ( v13 );
    if ( !v13 )
    {
LABEL_30:
      *(_QWORD *)(v10 + 72) = v12;
      *((_QWORD *)TblPtrs + v11) = v10;
    }
    goto LABEL_31;
  }
LABEL_33:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return (unsigned int)NlsSectionPtr;
}
