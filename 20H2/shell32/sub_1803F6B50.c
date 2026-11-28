/*
 * XREFs of sub_1803F6B50 @ 0x1803F6B50
 * Callers:
 *     sub_180136630 @ 0x180136630 (sub_180136630.c)
 *     sub_180136640 @ 0x180136640 (sub_180136640.c)
 *     sub_180136650 @ 0x180136650 (sub_180136650.c)
 *     sub_180136660 @ 0x180136660 (sub_180136660.c)
 *     sub_1803F63AC @ 0x1803F63AC (sub_1803F63AC.c)
 *     sub_1803FA64C @ 0x1803FA64C (sub_1803FA64C.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F6B50(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 140));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 8) + 80LL))(v2 + 8, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
