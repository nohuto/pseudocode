/*
 * XREFs of sub_1800D5CD0 @ 0x1800D5CD0
 * Callers:
 *     sub_180075940 @ 0x180075940 (sub_180075940.c)
 *     sub_180078DD4 @ 0x180078DD4 (sub_180078DD4.c)
 *     sub_1800D5900 @ 0x1800D5900 (sub_1800D5900.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D5CD0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx

  if ( (*(_DWORD *)(a1 + 800) & 0x10000000) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 552);
    if ( v2 )
    {
      if ( *(_QWORD *)(a1 + 664) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)(a1 + 552));
        v3 = *(_QWORD *)(a1 + 840);
        if ( v3 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
            v3,
            28LL,
            0LL,
            *(_QWORD *)(a1 + 664));
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL, 0LL, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *(_QWORD *)(a1 + 664));
        DestroyMenu(*(HMENU *)(a1 + 664));
        *(_QWORD *)(a1 + 664) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      }
    }
  }
  *(_DWORD *)(a1 + 656) = 0;
  return 1LL;
}
