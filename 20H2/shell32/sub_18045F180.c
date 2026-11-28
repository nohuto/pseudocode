/*
 * XREFs of sub_18045F180 @ 0x18045F180
 * Callers:
 *     sub_18045D550 @ 0x18045D550 (sub_18045D550.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_18045B8C8 @ 0x18045B8C8 (sub_18045B8C8.c)
 *     sub_18045D9B8 @ 0x18045D9B8 (sub_18045D9B8.c)
 */

__int64 __fastcall sub_18045F180(__int64 a1, IUnknown *a2, unsigned int *a3)
{
  int v3; // ebp
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // r14d
  void *v10; // rcx
  __int64 v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621680, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  IUnknown_SetSite(a2, (IUnknown *)((a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
  v7 = 0;
  do
  {
    if ( sub_18045D9B8(*(_QWORD *)(a1 + 128)) || v7 >= *(_DWORD *)(a1 + 148) )
      break;
    v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _BYTE *))a2->lpVtbl[1].QueryInterface)(
           a2,
           1LL,
           &pv,
           v14);
    v9 = v8;
    if ( v8 < 0 )
      sub_1801E13B8(
        (int)retaddr,
        1676,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
        v8);
    if ( v9 )
      break;
    v3 = sub_18045B8C8(*(_QWORD *)(a1 + 128), (__int64)pv);
    if ( v3 < 0 )
    {
      v10 = pv;
    }
    else
    {
      ++v7;
      v10 = 0LL;
      pv = 0LL;
    }
    CoTaskMemFree(v10);
  }
  while ( v3 >= 0 );
  IUnknown_SetSite(a2, 0LL);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(v11, &stru_180622380, v7);
  if ( a3 )
    *a3 = v7;
  return (unsigned int)v3;
}
