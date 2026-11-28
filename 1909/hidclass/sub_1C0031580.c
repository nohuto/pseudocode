/*
 * XREFs of sub_1C0031580 @ 0x1C0031580
 * Callers:
 *     DllUnload @ 0x1C00314E0 (DllUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

void sub_1C0031580()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = off_1C0024008;
  if ( off_1C0024008 != (PDEVICE_OBJECT)&off_1C0024008 )
  {
    if ( dword_1C0025360 == 4 )
    {
      while ( v0 )
      {
        if ( *((_QWORD *)v0 + 7) )
        {
          ((void (*)(void))qword_1C0025378)();
          *((_QWORD *)v0 + 7) = 0LL;
        }
        v0 = (PDEVICE_OBJECT)*((_QWORD *)v0 + 2);
      }
    }
    else if ( dword_1C0025360 == 2 )
    {
      IoWMIRegistrationControl(off_1C0024008, 0x80000002);
    }
    WppAutoLogStop(off_1C0024008, 0LL);
    off_1C0024008 = (PDEVICE_OBJECT)&off_1C0024008;
    off_1C0024000 = &off_1C0024000;
  }
}
