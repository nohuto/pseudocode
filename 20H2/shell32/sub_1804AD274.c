/*
 * XREFs of sub_1804AD274 @ 0x1804AD274
 * Callers:
 *     sub_1804ADFE0 @ 0x1804ADFE0 (sub_1804ADFE0.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028CAAC @ 0x18028CAAC (sub_18028CAAC.c)
 *     sub_18039A49C @ 0x18039A49C (sub_18039A49C.c)
 *     sub_1804AD1BC @ 0x1804AD1BC (sub_1804AD1BC.c)
 *     sub_1804AD870 @ 0x1804AD870 (sub_1804AD870.c)
 *     sub_1804ADDA4 @ 0x1804ADDA4 (sub_1804ADDA4.c)
 *     sub_1804ADE38 @ 0x1804ADE38 (sub_1804ADE38.c)
 *     sub_1804ADE6C @ 0x1804ADE6C (sub_1804ADE6C.c)
 *     sub_18058888C @ 0x18058888C (sub_18058888C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804AD274(__int64 a1, IStream *a2, int a3)
{
  __int64 v5; // rsi
  HRESULT InterfaceAndReleaseStream; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  IUnknown **v10; // rdi
  __int64 v11; // rcx
  IID *v12; // rcx
  int v13; // eax
  IUnknown *v14; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-28h] BYREF

  v5 = a1;
  LOBYTE(a1) = 1;
  sub_18058888C(a1);
  *(_DWORD *)(v5 + 104) = a3;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(a2, &stru_1805F46A0, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( !sub_18039A49C((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv) )
    {
      InterfaceAndReleaseStream = -2147467259;
      goto LABEL_19;
    }
    InterfaceAndReleaseStream = sub_1804ADE38(v5);
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_19:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_20;
    }
    v10 = (IUnknown **)(v5 + 112);
    v11 = *(_QWORD *)(v5 + 112);
    if ( v11 )
    {
      if ( *(_DWORD *)(v5 + 68) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
        IUnknown_SetSite(*v10, 0LL);
        sub_1804AD1BC(v5);
        *(_DWORD *)(v5 + 68) = 0;
      }
    }
    else
    {
      v12 = (IID *)(v5 + 72);
      if ( (*(_DWORD *)(v5 + 88) & 0x4000000) != 0 )
        v13 = sub_180059254(v12, 0LL, 4u, 1, 2, (IID *)&stru_18060F530, (LPVOID *)(v5 + 112));
      else
        v13 = sub_18028CAAC(v12, v7, v8, v9, (LPVOID *)(v5 + 112));
      InterfaceAndReleaseStream = v13;
      if ( v13 >= 0 )
        goto LABEL_13;
      sub_1804ADDA4(v5, 2147749634LL);
    }
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_17:
      sub_1804ADE6C(v5);
      goto LABEL_19;
    }
LABEL_13:
    InterfaceAndReleaseStream = sub_1804AD870(v5, ppv);
    if ( InterfaceAndReleaseStream < 0 )
    {
      v14 = *v10;
      *v10 = 0LL;
      if ( v14 )
        ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
    }
    else
    {
      IUnknown_SetSite(*v10, (IUnknown *)((v5 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)));
      *(_DWORD *)(v5 + 68) = 1;
    }
    goto LABEL_17;
  }
LABEL_20:
  PostMessageW(*(HWND *)(v5 + 24), 0x414u, *(unsigned int *)(v5 + 104), InterfaceAndReleaseStream);
  return sub_18058888C(0LL);
}
