/*
 * XREFs of sub_18009D9B0 @ 0x18009D9B0
 * Callers:
 *     sub_18009E080 @ 0x18009E080 (sub_18009E080.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008AEEC @ 0x18008AEEC (sub_18008AEEC.c)
 *     sub_18009CA98 @ 0x18009CA98 (sub_18009CA98.c)
 *     sub_18009DC44 @ 0x18009DC44 (sub_18009DC44.c)
 *     sub_18009DCCC @ 0x18009DCCC (sub_18009DCCC.c)
 *     sub_18009DE74 @ 0x18009DE74 (sub_18009DE74.c)
 *     sub_18009E02C @ 0x18009E02C (sub_18009E02C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18009D9B0(__int64 a1, __int64 a2)
{
  HWND *v4; // r12
  IUnknown **v5; // r14
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  IUnknown *v8; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  IUnknown *v12; // rdi
  HRESULT (__stdcall *v13)(IUnknown *, const IID *const, void **); // rbx
  int v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v20; // edx
  int v21; // r9d
  int v22; // edx
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *(_QWORD *)(a1 + 408) = a2;
  v4 = (HWND *)(a1 + 400);
  *(_QWORD *)(a1 + 400) = 0LL;
  v5 = (IUnknown **)(a1 + 416);
  Instance = CoCreateInstance(&stru_180601C40, 0LL, 1u, &stru_1805F8738, (LPVOID *)(a1 + 416));
  v7 = Instance;
  if ( Instance < 0 )
  {
    sub_18006CA9C((int)retaddr, 269, (int)"shell\\shell32\\propertreehost.cpp", Instance);
    return v7;
  }
  sub_18009E02C(a1);
  v25 = 0LL;
  v8 = *v5;
  QueryInterface = (*v5)->lpVtbl->QueryInterface;
  sub_18001D3AC(&v25);
  v10 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))QueryInterface)(v8, &unk_1805F8728, &v25);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 276;
LABEL_29:
    sub_18006CA9C((int)retaddr, v20, (int)"shell\\shell32\\propertreehost.cpp", v10);
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 24LL))(v25, 14LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 277;
    goto LABEL_29;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, __int64))(*v5)->lpVtbl[1].QueryInterface)(
          *v5,
          a2,
          0LL,
          268437193LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 280;
    goto LABEL_29;
  }
  v11 = 55;
  if ( GetSystemMetrics(4096) )
    v11 = 54;
  v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v5)->lpVtbl[8].QueryInterface)(*v5, v11, v11);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 286;
    goto LABEL_29;
  }
  v10 = sub_18009DCCC(a1);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 287;
    goto LABEL_29;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))(*v5)->lpVtbl[1].AddRef)(
          *v5,
          (a1 + 336) & -(__int64)(a1 != 0),
          a1 + 432);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 288;
    goto LABEL_29;
  }
  v10 = sub_18008AEEC(a1, a2);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 289;
    goto LABEL_29;
  }
  sub_18009CA98(a1);
  IUnknown_GetWindow(*v5, v4);
  sub_18009DE74(a1);
  v24 = 0LL;
  v12 = *v5;
  v13 = (*v5)->lpVtbl->QueryInterface;
  sub_18001D3AC(&v24);
  v14 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))v13)(v12, &unk_1805F8718, &v24);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = v14;
    v22 = 295;
LABEL_32:
    sub_18006CA9C((int)retaddr, v22, (int)"shell\\shell32\\propertreehost.cpp", v21);
    goto LABEL_18;
  }
  v15 = (__int64 *)sub_18009DC44(&v23);
  v16 = *v15;
  *v15 = 0LL;
  v17 = *(_QWORD *)(a1 + 512);
  *(_QWORD *)(a1 + 512) = v16;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  v18 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( !*(_QWORD *)(a1 + 512) )
  {
    v7 = -2147024882;
    v21 = -2147024882;
    v22 = 297;
    goto LABEL_32;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  v7 = 0;
LABEL_18:
  sub_18001D3AC(&v24);
LABEL_19:
  sub_18001D3AC(&v25);
  return v7;
}
