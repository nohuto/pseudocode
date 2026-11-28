/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1801FF410
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800386F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A475C (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BE340 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x18005CD60 (--1CUserChoice@@QEAA@XZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800AEF78 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUserAssociationChoice(int a1, _WORD *a2, unsigned int a3, void **a4)
{
  int v7; // edi
  CUserChoice *v8; // rax
  CUserChoice *v9; // rbx
  void **v10; // rax
  CUserChoice *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  void **v17; // [rsp+20h] [rbp-258h]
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
             260LL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
      if ( v7 >= 0 )
        return (unsigned int)SHRegAllocData(HKEY_CURRENT_USER, v18, L"Progid", 2u, a4);
    }
    return (unsigned int)v7;
  }
  if ( a1 )
  {
    v11 = (CUserChoice *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v11;
    if ( v11 )
    {
      memset_0(v11, 0, 0x20uLL);
      v10 = &CUserChoiceForUrlAssociation::`vftable';
      goto LABEL_13;
    }
  }
  else
  {
    if ( !a2 || *a2 != 46 )
      return (unsigned int)v7;
    v8 = (CUserChoice *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      memset_0(v8, 0, 0x20uLL);
      v10 = &CUserChoiceForFileAssociation::`vftable';
LABEL_13:
      *((_QWORD *)v9 + 1) = 0LL;
      *((_QWORD *)v9 + 2) = 0LL;
      *((_QWORD *)v9 + 3) = 0LL;
      *(_QWORD *)v9 = v10;
      goto LABEL_15;
    }
  }
  v9 = 0LL;
LABEL_15:
  v7 = -2147024882;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(CUserChoice *, _WORD *, _QWORD))v9)(v9, a2, a3);
    if ( v7 >= 0 )
    {
      v14 = (const WCHAR *)*((_QWORD *)v9 + 1);
      v15 = -1LL;
      do
        ++v15;
      while ( v14[v15] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v15, (__int64)v17, (char **)a4);
    }
    CUserChoice::~CUserChoice(v9);
    CZeroInitNew::operator delete(v9);
  }
  return (unsigned int)v7;
}
