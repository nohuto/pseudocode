/*
 * XREFs of ?StartMiracastDeviceEnumeration@ProjectCharmSession@@UEAAJXZ @ 0x18039F400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 */

__int64 __fastcall ProjectCharmSession::StartMiracastDeviceEnumeration(ProjectCharmSession *this)
{
  int v1; // edi

  v1 = 0;
  if ( *((_BYTE *)this + 176) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, (__int64)&WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
    }
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 32LL))(*((_QWORD *)this + 17));
    if ( v1 >= 0 )
      *((_BYTE *)this + 176) = 1;
  }
  return (unsigned int)v1;
}
