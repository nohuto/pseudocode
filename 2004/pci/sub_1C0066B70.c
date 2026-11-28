/*
 * XREFs of sub_1C0066B70 @ 0x1C0066B70
 * Callers:
 *     sub_1C0066930 @ 0x1C0066930 (sub_1C0066930.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0066B70(__int64 a1)
{
  PDEVICE_OBJECT v1; // rbx

  v1 = off_1C0034008;
  if ( off_1C0034008 != (PDEVICE_OBJECT)&off_1C0034008 )
  {
    if ( dword_1C0035A50 == 4 )
    {
      while ( v1 )
      {
        if ( *((_QWORD *)v1 + 7) )
        {
          ((void (*)(void))qword_1C0035A68)();
          *((_QWORD *)v1 + 7) = 0LL;
        }
        v1 = (PDEVICE_OBJECT)*((_QWORD *)v1 + 2);
      }
    }
    else if ( dword_1C0035A50 == 2 )
    {
      IoWMIRegistrationControl(off_1C0034008, 0x80000002);
    }
    WppAutoLogStop(off_1C0034008, a1);
    off_1C0034008 = (PDEVICE_OBJECT)&off_1C0034008;
    off_1C0034000 = &off_1C0034000;
  }
}
