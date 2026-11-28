/*
 * XREFs of sub_1C002632C @ 0x1C002632C
 * Callers:
 *     sub_1C002C078 @ 0x1C002C078 (sub_1C002C078.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C002632C(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  void (__fastcall *v5)(_QWORD, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), _QWORD *, _QWORD *); // rax

  v2 = &DeviceObject;
  if ( off_1C001A000 != (PDEVICE_OBJECT)&DeviceObject )
  {
    off_1C001A000 = (PDEVICE_OBJECT)&DeviceObject;
    if ( dword_1C001A1F8 == 4 )
    {
      do
      {
        v5 = (void (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), _QWORD *, _QWORD *))qword_1C001A1E0;
        v2[7] = 0LL;
        v5(v2[1], 0LL, sub_1C000F460, v2, v2 + 7);
        v2 = (_QWORD *)v2[2];
      }
      while ( v2 );
    }
    else if ( dword_1C001A1F8 == 2 )
    {
      DeviceObject = sub_1C0027B00;
      IoWMIRegistrationControl((PDEVICE_OBJECT)&DeviceObject, 0x80010001);
    }
    WppAutoLogStart(off_1C001A000, a1, a2);
  }
}
