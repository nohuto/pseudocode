/*
 * XREFs of sub_1800EB8C8 @ 0x1800EB8C8
 * Callers:
 *     sub_1800EA048 @ 0x1800EA048 (sub_1800EA048.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BC740 @ 0x1800BC740 (sub_1800BC740.c)
 *     sub_1800EA21C @ 0x1800EA21C (sub_1800EA21C.c)
 *     sub_1800EE2C4 @ 0x1800EE2C4 (sub_1800EE2C4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall sub_1800EB8C8(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v11; // rcx

  *(_QWORD *)a1 = &off_18059D310;
  *(_QWORD *)(a1 + 8) = off_18059D2E8;
  *(_QWORD *)(a1 + 16) = off_18059D2C0;
  *(_QWORD *)(a1 + 24) = off_18059D288;
  *(_QWORD *)(a1 + 32) = off_18059D268;
  *(_QWORD *)(a1 + 40) = off_18059D180;
  *(_QWORD *)(a1 + 56) = off_18059D158;
  v2 = *(_QWORD *)(a1 + 1128);
  if ( v2 )
    sub_1800A41B8(v2, (__int64)sub_1800ECE00, 0LL);
  sub_1800444F8((__int64 *)(a1 + 1176));
  sub_1800444F8((__int64 *)(a1 + 1184));
  sub_1800444F8((__int64 *)(a1 + 1328));
  sub_1800EE2C4(a1 + 1152, 0LL);
  *(_DWORD *)(a1 + 1160) = 0;
  sub_1800EE2C4(a1 + 1232, 0LL);
  LocalFree(*(HLOCAL *)(a1 + 1336));
  v3 = *(void **)(a1 + 1216);
  if ( v3 )
  {
    sub_1800B0EB0(v3);
    *(_QWORD *)(a1 + 1216) = 0LL;
  }
  v4 = *(void **)(a1 + 1208);
  if ( v4 )
  {
    sub_1800B0EB0(v4);
    *(_QWORD *)(a1 + 1208) = 0LL;
  }
  v5 = *(void **)(a1 + 1224);
  if ( v5 )
  {
    sub_1800B0EB0(v5);
    *(_QWORD *)(a1 + 1224) = 0LL;
  }
  v6 = *(void **)(a1 + 1200);
  if ( v6 )
    sub_1800A7830(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180103850, 0LL);
  v7 = *(_QWORD *)(a1 + 72);
  if ( v7 )
  {
    *(_DWORD *)(v7 + 24) = 1;
    v11 = *(void **)(v7 + 32);
    if ( v11 )
      SetEvent(v11);
    sub_1800EA21C((__int64 *)(a1 + 72));
  }
  sub_180071A98((__int64 *)(a1 + 1192));
  if ( !*(_DWORD *)(a1 + 1372) )
    CoUninitialize();
  sub_1800B14A0(a1 + 1448);
  sub_1800BC740(a1 + 1416, v8);
  SysFreeString(*(BSTR *)(a1 + 1384));
  v9 = *(_QWORD *)(a1 + 1376);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return sub_1800EA028((_QWORD *)(a1 + 40));
}
