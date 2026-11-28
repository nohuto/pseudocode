/*
 * XREFs of IpDetachFlProvider @ 0x1C0144630
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 *     IpDisableFlProviderContext @ 0x1C0144774 (IpDisableFlProviderContext.c)
 *     IppDetachFlProviderComplete @ 0x1C0144988 (IppDetachFlProviderComplete.c)
 */

__int64 __fastcall IpDetachFlProvider(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x23u,
      (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
      *(const char **)(v1 + 8));
  }
  IpDisableFlProviderContext(a1, *(_QWORD *)(a1 + 40));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) == 1 )
    IppDetachFlProviderComplete(v1 + 17296, a1);
  return 259LL;
}
