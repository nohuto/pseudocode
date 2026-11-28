/*
 * XREFs of sub_1C004D9C0 @ 0x1C004D9C0
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C004D9C0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  void (__fastcall *v5)(_QWORD, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), _QWORD *, _QWORD *); // rax

  if ( off_1C0034008 != (PDEVICE_OBJECT)&qword_1C0034680 )
  {
    off_1C0034008 = (PDEVICE_OBJECT)&qword_1C0034680;
    if ( dword_1C0035A50 == 4 )
    {
      v4 = &qword_1C0034680;
      do
      {
        v5 = (void (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), _QWORD *, _QWORD *))qword_1C0035A60;
        v4[7] = 0LL;
        v5(v4[1], 0LL, sub_1C0021800, v4, v4 + 7);
        v4 = (_QWORD *)v4[2];
      }
      while ( v4 );
    }
    else if ( dword_1C0035A50 == 2 )
    {
      qword_1C0034680 = sub_1C0066C30;
      IoWMIRegistrationControl((PDEVICE_OBJECT)&qword_1C0034680, 0x80010001);
    }
    WppAutoLogStart(off_1C0034008, a1, a2);
    off_1C0034000 = &qword_1C0034680;
  }
}
