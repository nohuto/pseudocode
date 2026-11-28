/*
 * XREFs of GetCPHashNode @ 0x1800440D0
 * Callers:
 *     MultiByteToWideChar @ 0x18001DF80 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180042760 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18004403C (GET_CP_HASH_NODE.c)
 *     NlsGetACPFromLocale @ 0x1800C9C70 (NlsGetACPFromLocale.c)
 *     GetMacCodePage @ 0x1800D18B8 (GetMacCodePage.c)
 * Callees:
 *     MakeCPHashNode @ 0x180011D54 (MakeCPHashNode.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     FindCodePageHashNode @ 0x180044268 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x180046AFC (AllocCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x1800D21A4 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(ULONG SectionData, __int64 *a2)
{
  ULONG v3; // ebx
  NTSTATUS NlsSectionPtr; // esi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rax
  LCID *v10; // rax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  ULONG SectionSize; // [rsp+38h] [rbp-8h] BYREF
  LCID CurrentLocale; // [rsp+60h] [rbp+20h] BYREF
  PVOID SectionPointer; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  SectionPointer = 0LL;
  v17 = 0LL;
  v13 = 0LL;
  if ( SectionData == 51949 )
  {
    v3 = 20949;
  }
  else
  {
    v3 = 28598;
    if ( SectionData != 38598 )
      v3 = SectionData;
    if ( v3 == 3 )
    {
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v10 = NlsValidateLocale(&CurrentLocale, 0);
      if ( v10 )
        v3 = *(unsigned __int16 *)(*((_QWORD *)v10 + 4) + 110LL);
    }
  }
  if ( v3 == gAnsiCodePage )
  {
    v11 = gpACPHashN;
LABEL_26:
    *a2 = v11;
    return 0LL;
  }
  if ( v3 == gOemCodePage )
  {
    v11 = gpOEMCPHashN;
    goto LABEL_26;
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
LABEL_16:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return 0LL;
  }
  if ( v3 - 50000 > 0x270F )
    goto LABEL_12;
  v12 = LoadCodePageAsDLL(v3, &v13, &v17);
  NlsSectionPtr = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -1073741811 )
      goto LABEL_29;
LABEL_12:
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v3, 0LL, &SectionPointer, &SectionSize);
    if ( NlsSectionPtr < 0 )
      goto LABEL_29;
  }
  if ( !(unsigned int)MakeCPHashNode(v3, (unsigned __int16 *)SectionPointer, a2, v13, v17) )
  {
    v6 = *a2;
    v7 = v3 % 0xC5;
    v8 = *((_QWORD *)TblPtrs + v7);
    v9 = v8;
    if ( !v8 )
      goto LABEL_15;
    do
    {
      if ( *(_DWORD *)v9 == *(_DWORD *)v6 )
        break;
      v9 = *(_QWORD *)(v9 + 72);
    }
    while ( v9 );
    if ( !v9 )
    {
LABEL_15:
      *(_QWORD *)(v6 + 72) = v8;
      *((_QWORD *)TblPtrs + v7) = v6;
    }
    goto LABEL_16;
  }
LABEL_29:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return (unsigned int)NlsSectionPtr;
}
