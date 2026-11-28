/*
 * XREFs of sub_1800D5900 @ 0x1800D5900
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_1800D58F0 @ 0x1800D58F0 (sub_1800D58F0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180076338 @ 0x180076338 (sub_180076338.c)
 *     sub_1800C7030 @ 0x1800C7030 (sub_1800C7030.c)
 *     sub_1800D5BD4 @ 0x1800D5BD4 (sub_1800D5BD4.c)
 *     sub_1800D5C60 @ 0x1800D5C60 (sub_1800D5C60.c)
 *     sub_1800D5CD0 @ 0x1800D5CD0 (sub_1800D5CD0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D5900(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  HWND v12; // rcx
  IUnknown *v13; // rcx
  __int64 v14; // rcx
  HACCEL v15; // rcx
  __int64 v16; // rcx

  v2 = *(_DWORD *)(a1 + 800);
  if ( (v2 & 0x20000) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 896);
    *(_DWORD *)(a1 + 800) = v2 | 0x20000;
    if ( v6 )
    {
      sub_1800C7030(v6, -2147023673);
      *(_QWORD *)(a1 + 896) = 0LL;
    }
    v7 = (_QWORD *)(a1 + 1352);
    v8 = *(_QWORD *)(a1 + 1352);
    if ( v8 )
    {
      if ( *(_DWORD *)(a1 + 916) )
        SHCORE_140(v8, &guidService, 0LL);
      if ( *(_DWORD *)(a1 + 920) )
        SHCORE_140(*v7, &CLSID_INewMenuClient, 0LL);
      if ( *(_DWORD *)(a1 + 924) )
        SHCORE_140(*v7, &stru_1805F5180, 0LL);
      sub_180071A98((__int64 *)(a1 + 1352));
    }
    v9 = *(IUnknown **)(a1 + 1016);
    if ( v9 )
    {
      IUnknown_SetSite(v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1016) + 64LL))(*(_QWORD *)(a1 + 1016));
      sub_1800444F8((__int64 *)(a1 + 1016));
    }
    v10 = *(_QWORD *)(a1 + 1304);
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 312LL))(v10, *(unsigned int *)(a1 + 1312));
    if ( (*(_DWORD *)(a1 + 800) & 0x10000) != 0 )
      sub_18005FA84((IUnknown *)a1, (__int64)L"SelectionChanged", 1u, 1u);
    sub_1800D5CD0(a1);
    sub_1800D5C60(a1);
    v11 = *(_QWORD *)(a1 + 840);
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 16LL, *(_QWORD *)(a1 + 632));
    v12 = *(HWND *)(a1 + 640);
    if ( v12 && (*(_DWORD *)(a1 + 800) & 0x200) != 0 )
      RevokeDragDrop(v12);
    v13 = *(IUnknown **)(a1 + 1216);
    if ( v13 )
    {
      IUnknown_SetSite(v13, 0LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1216) + 32LL))(*(_QWORD *)(a1 + 1216));
      *(_QWORD *)(a1 + 640) = 0LL;
      v14 = *(_QWORD *)(a1 + 1216);
      *(_QWORD *)(a1 + 1216) = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      *(_DWORD *)(a1 + 800) &= ~0x20u;
    }
    if ( a2 && IsWindow(*(HWND *)(a1 + 632)) )
    {
      DestroyWindow(*(HWND *)(a1 + 632));
      *(_QWORD *)(a1 + 632) = 0LL;
    }
    v15 = *(HACCEL *)(a1 + 648);
    if ( v15 )
      DestroyAcceleratorTable(v15);
    sub_1800DE7B0(a1 + 1048);
    sub_1800DE7B0(a1 + 1056);
    EndMenu();
    sub_180076338(a1);
    IUnknown_SetSite(*(IUnknown **)(a1 + 840), 0LL);
    IUnknown_SetSite(*(IUnknown **)(a1 + 1304), 0LL);
    sub_1800D5BD4(*(_QWORD *)(a1 + 552), *(unsigned int *)(a1 + 1124));
    *(_DWORD *)(a1 + 1124) = 0;
    v16 = *(_QWORD *)(a1 + 560);
    *(_QWORD *)(a1 + 560) = 0LL;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    sub_1800444F8((__int64 *)(a1 + 552));
  }
  return 0LL;
}
