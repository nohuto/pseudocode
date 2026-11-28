/*
 * XREFs of sub_180004DB0 @ 0x180004DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004E8C @ 0x180004E8C (sub_180004E8C.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180004DB0(__int64 a1, IUnknown *a2, int a3, __int64 a4, int *a5)
{
  int v8; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  ULONG (__stdcall *Release)(IUnknown *); // rax
  __int16 v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h]
  int v14; // [rsp+30h] [rbp-40h]
  int v15; // [rsp+34h] [rbp-3Ch]
  int v16; // [rsp+38h] [rbp-38h]
  __int16 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]

  sub_180077F88();
  v12 = 15;
  v8 = 0;
  v15 = -1;
  v20 = -1;
  v13 = 0LL;
  v17 = word_1806D54EC;
  lpVtbl = a2->lpVtbl;
  v14 = 1;
  v16 = 1;
  v19 = 1;
  Release = lpVtbl[1].Release;
  v21 = 1;
  v18 = 0LL;
  if ( ((unsigned int (__fastcall *)(IUnknown *, __int16 *))Release)(a2, &v12)
    && ((unsigned int (__fastcall *)(IUnknown *, __int16 *))a2->lpVtbl[1].Release)(a2, &v17) )
  {
    *a5 = 0;
  }
  else
  {
    *a5 &= 5u;
    v8 = *a5;
  }
  *(_DWORD *)(a1 + 36) = v8;
  *(_DWORD *)(a1 + 40) = a3;
  IUnknown_Set((IUnknown **)(a1 + 568), a2);
  sub_180004E8C(a1, (unsigned int)*a5);
  return 0LL;
}
