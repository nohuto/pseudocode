/*
 * XREFs of ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180006F94
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800070B8 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x180007F50 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003DEAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1801153F0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall ZuneMusicRepairer::CreateIfRepairNeeded(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct ZuneMusicRepairer **a3)
{
  int v6; // ebx
  __int64 v8; // rdx
  struct ZuneMusicRepairer *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // eax
  PVOID v14; // r15
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rax
  PVOID v17; // rcx
  PVOID v18; // rdi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v21; // [rsp+60h] [rbp+40h] BYREF
  PVOID P; // [rsp+68h] [rbp+48h] BYREF

  *a3 = 0LL;
  v21 = 0;
  v6 = Common::String::CaseInsensitiveStartsWith(a2, L"Microsoft.ZuneMusic", &v21);
  if ( v6 < 0 )
  {
    v8 = 986LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v6,
      savedregs);
    return (unsigned int)v6;
  }
  if ( !v21 )
    return 0LL;
  LOBYTE(v21) = 0;
  v6 = ZuneMusicRepairer::CheckIfRepairNeeded(a1, (bool *)&v21);
  if ( v6 < 0 )
  {
    v8 = 991LL;
    goto LABEL_6;
  }
  if ( !(_BYTE)v21 )
    return 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc(8uLL, &P);
  v9 = (struct ZuneMusicRepairer *)P;
  if ( P )
  {
    *(_QWORD *)P = 0LL;
    *(_QWORD *)v9 = 0LL;
  }
  if ( v9 )
  {
    P = 0LL;
    v13 = StringCchLengthW(a2, 0x80uLL, (unsigned __int64 *)&P);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v14 = P;
      P = 0LL;
      v15 = (unsigned __int64)v14 + 1;
      v16 = 2 * v15;
      if ( !is_mul_ok(v15, 2uLL) )
        v16 = -1LL;
      Common::GlobalHeap::Alloc(v16, &P);
      v17 = *(PVOID *)v9;
      v18 = P;
      if ( *(PVOID *)v9 != P )
      {
        Common::GlobalHeap::Free(v17);
        v17 = v18;
        *(_QWORD *)v9 = v18;
      }
      if ( !v17 )
      {
        v10 = -2147024882;
        v11 = 1002LL;
        v12 = 2147942414LL;
        goto LABEL_24;
      }
      v13 = StringCchCopyW((unsigned __int16 *)v17, v15, a2);
      v10 = v13;
      if ( v13 >= 0 )
      {
        *a3 = v9;
        return 0LL;
      }
      v11 = 1004LL;
    }
    else
    {
      v11 = 999LL;
    }
    v12 = (unsigned int)v13;
    goto LABEL_24;
  }
  v10 = -2147024882;
  v11 = 996LL;
  v12 = 2147942414LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)v12,
    savedregs);
  if ( v9 )
  {
    Common::GlobalHeap::Free(*(PVOID *)v9);
    Common::GlobalHeap::Free(v9);
  }
  return v10;
}
