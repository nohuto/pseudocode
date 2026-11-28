/*
 * XREFs of sub_1802F14C8 @ 0x1802F14C8
 * Callers:
 *     sub_1802F1B40 @ 0x1802F1B40 (sub_1802F1B40.c)
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180406930 @ 0x180406930 (sub_180406930.c)
 */

__int64 __fastcall sub_1802F14C8(__int64 a1, __int64 a2, unsigned int a3, WPARAM a4, LPARAM lParam)
{
  unsigned int v10; // edx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  switch ( a3 )
  {
    case 2u:
      sub_1800A41B8(a2, (__int64)sub_1802F1B40, 256LL);
      *(_QWORD *)(a1 + 328) = 0LL;
      break;
    case 7u:
      if ( !*(_DWORD *)(a1 + 336) )
      {
        (**(void (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &iid, &v11);
        IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), v11, 1LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      break;
    case 8u:
      if ( !*(_DWORD *)(a1 + 336) && a4 != *(_QWORD *)(a1 + 112) )
      {
        (**(void (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &iid, &v11);
        IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), v11, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        PostMessageW(*(HWND *)(a1 + 112), 8u, a4, lParam);
        return 0LL;
      }
      v10 = 8;
      return (__int64)sub_1800C5678(a2, v10, a4, lParam);
    case 0x87u:
      return 4LL;
    default:
      if ( a3 == 256 && (_DWORD)a4 != 13 && (unsigned int)sub_180406930(a1, a2, (unsigned int)a4) )
        return 0LL;
      break;
  }
  v10 = a3;
  return (__int64)sub_1800C5678(a2, v10, a4, lParam);
}
