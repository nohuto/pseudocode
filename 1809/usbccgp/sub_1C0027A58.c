/*
 * XREFs of sub_1C0027A58 @ 0x1C0027A58
 * Callers:
 *     sub_1C00279B0 @ 0x1C00279B0 (sub_1C00279B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0027A58(__int64 a1)
{
  PDEVICE_OBJECT v1; // rbx

  v1 = off_1C001A000;
  if ( off_1C001A000 != (PDEVICE_OBJECT)&off_1C001A000 )
  {
    if ( dword_1C001A1F8 == 4 )
    {
      while ( v1 )
      {
        if ( *((_QWORD *)v1 + 7) )
        {
          ((void (*)(void))qword_1C001A208)();
          *((_QWORD *)v1 + 7) = 0LL;
        }
        v1 = (PDEVICE_OBJECT)*((_QWORD *)v1 + 2);
      }
    }
    else if ( dword_1C001A1F8 == 2 )
    {
      IoWMIRegistrationControl(off_1C001A000, 0x80000002);
    }
    WppAutoLogStop(off_1C001A000, a1);
    off_1C001A000 = (PDEVICE_OBJECT)&off_1C001A000;
  }
}
