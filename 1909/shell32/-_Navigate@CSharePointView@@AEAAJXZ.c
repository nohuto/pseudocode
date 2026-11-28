/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18042A07C
 * Callers:
 *     ?Refresh@CSharePointView@@UEAAJXZ @ 0x180428C30 (-Refresh@CSharePointView@@UEAAJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180429550 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x180429D64 (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z @ 0x1804292A4 (-_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x180429E60 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18055CD54 (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 */

__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this)
{
  struct _DPA *v2; // rcx
  int v3; // esi
  const unsigned __int16 *v4; // r14
  const unsigned __int16 *v5; // rdi
  unsigned __int16 *v6; // rax
  int v7; // edi
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v11[2088]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v12[2088]; // [rsp+10A0h] [rbp+FA0h] BYREF

  v2 = (struct _DPA *)*((_QWORD *)this + 238);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 238) = 0LL;
  }
  v3 = 0;
  v4 = L"FileOpen";
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 237))(
         *((_QWORD *)this + 237),
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &v10) >= 0 )
  {
    LODWORD(v9) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v9) >= 0 )
    {
      v3 = v9 & 0x20;
      v4 = L"FileSave";
      if ( (v9 & 2) == 0 )
        v4 = L"FileOpen";
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v5 = L"*.*";
  if ( v3 )
  {
    v5 = L"*.ms-folderpicker";
  }
  else if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 237))(
              *((_QWORD *)this + 237),
              &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
              &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v9 + 80LL))(v9, v11, 256LL) >= 0 )
    {
      v6 = v11;
      if ( !v11[0] )
        v6 = L"*.*";
      v5 = v6;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  memset_0(v12, 0, 0x1048uLL);
  v7 = BuildSharepointPathAndQuery(
         (const unsigned __int16 *)this + 388,
         v4,
         (const unsigned __int16 *)this + 648,
         v5,
         *((const unsigned __int16 **)this + 236),
         v12,
         0x824uLL);
  if ( v7 >= 0 )
  {
    v7 = CSharePointView::_BuildNavigateUrl(this, v12, v11);
    if ( v7 >= 0 )
      CSharePointView::_Navigate(this, v11);
  }
  return (unsigned int)v7;
}
