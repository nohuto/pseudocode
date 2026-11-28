/*
 * XREFs of ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1800F2020
 * Callers:
 *     ??1?$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1?FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1800F14E4 (--1-$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1-FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ.c)
 *     _lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator() @ 0x1800F15E8 (_lambda_c60bd9c23b79e0c1bec91748f074bc9d_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall ClearAutoListInit(LPVOID *a1)
{
  void *v2; // rcx
  LPVOID v3; // rcx
  LPVOID v4; // rcx
  LPVOID v5; // rcx
  LPVOID v6; // rcx

  CoTaskMemFree(a1[1]);
  v2 = *a1;
  a1[1] = 0LL;
  CoTaskMemFree(v2);
  *a1 = 0LL;
  v3 = a1[15];
  a1[15] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = a1[16];
  a1[16] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IShellItemArray>(a1 + 17);
  SafeRelease<IShellItemArray>(a1 + 18);
  v5 = a1[14];
  a1[14] = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = a1[19];
  a1[19] = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  SafeRelease<IShellItemArray>(a1 + 21);
}
