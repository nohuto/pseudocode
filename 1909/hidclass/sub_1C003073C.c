/*
 * XREFs of sub_1C003073C @ 0x1C003073C
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C003073C(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  void (__fastcall *v5)(_QWORD, _QWORD, void (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), _QWORD *, _QWORD *); // rax

  if ( off_1C0024008 != (PDEVICE_OBJECT)&DeviceObject )
  {
    off_1C0024008 = (PDEVICE_OBJECT)&DeviceObject;
    if ( dword_1C0025360 == 4 )
    {
      v4 = &DeviceObject;
      do
      {
        v5 = (void (__fastcall *)(_QWORD, _QWORD, void (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), _QWORD *, _QWORD *))qword_1C0025370;
        v4[7] = 0LL;
        v5(v4[1], 0LL, sub_1C00136B0, v4, v4 + 7);
        v4 = (_QWORD *)v4[2];
      }
      while ( v4 );
    }
    else if ( dword_1C0025360 == 2 )
    {
      DeviceObject = sub_1C0031630;
      IoWMIRegistrationControl((PDEVICE_OBJECT)&DeviceObject, 0x80010001);
    }
    WppAutoLogStart(off_1C0024008, a1, a2);
    off_1C0024000 = &DeviceObject;
  }
}
