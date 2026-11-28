/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x18001FF30
 * Callers:
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x18001FEE4 (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     UserAssocSet @ 0x1800BD674 (UserAssocSet.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18035867C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180095AF4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x180098FE8 (--1CUserChoice@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUserAssociationChoice(int a1, _WORD *a2, unsigned int a3, void **a4)
{
  int v7; // edi
  CUserChoice *v9; // rax
  CUserChoice *v10; // rbx
  void **v11; // rax
  CUserChoice *v12; // rax
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int *v17; // [rsp+28h] [rbp-250h]
  unsigned __int16 v18[264]; // [rsp+30h] [rbp-248h] BYREF

  *a4 = 0LL;
  v7 = -2147024809;
  if ( a1 < 0 )
    return (unsigned int)v7;
  if ( a1 > 1 )
  {
    if ( a1 == 2 )
    {
      v7 = StringCchPrintfW(
             v18,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
      if ( v7 >= 0 )
        return (unsigned int)SHRegAllocData(HKEY_CURRENT_USER, v18, L"Progid", 2, a4, v17);
    }
    return (unsigned int)v7;
  }
  if ( a1 )
  {
    v12 = (CUserChoice *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v12;
    if ( v12 )
    {
      memset_0(v12, 0, 0x20uLL);
      v11 = &CUserChoiceForUrlAssociation::`vftable';
      goto LABEL_14;
    }
  }
  else
  {
    if ( !a2 || *a2 != 46 )
      return (unsigned int)v7;
    v9 = (CUserChoice *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, 0x20uLL);
      v11 = &CUserChoiceForFileAssociation::`vftable';
LABEL_14:
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 3) = 0LL;
      *(_QWORD *)v10 = v11;
      goto LABEL_16;
    }
  }
  v10 = 0LL;
LABEL_16:
  v7 = -2147024882;
  if ( v10 )
  {
    v7 = (**(__int64 (__fastcall ***)(CUserChoice *, _WORD *, _QWORD))v10)(v10, a2, a3);
    if ( v7 >= 0 )
    {
      v15 = *((_QWORD *)v10 + 1);
      v16 = -1LL;
      do
        ++v16;
      while ( *(_WORD *)(v15 + 2 * v16) );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v16);
    }
    CUserChoice::~CUserChoice(v10);
    CZeroInitNew::operator delete(v10);
  }
  return (unsigned int)v7;
}
