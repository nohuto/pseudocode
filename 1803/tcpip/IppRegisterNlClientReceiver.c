/*
 * XREFs of IppRegisterNlClientReceiver @ 0x1C0166748
 * Callers:
 *     IpAttachNlClient @ 0x1C0166330 (IpAttachNlClient.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 */

char __fastcall IppRegisterNlClientReceiver(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-18h]

  v2 = *a1;
  v3 = (unsigned __int64)*(unsigned __int16 *)(a1[5] + 4) << 6;
  if ( *(_DWORD *)(v3 + *a1 + 548) == 1 )
  {
    *(_QWORD *)(v3 + v2 + 552) = a1;
    *(_BYTE *)(v3 + v2 + 544) = 0;
    *(_QWORD *)(v3 + v2 + 560) = a2;
    *(_DWORD *)(v3 + v2 + 548) = 2;
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v5 = *(unsigned __int16 *)(a1[5] + 4);
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_ecebb43e56483bceb0f48381ff880853_Traceguids,
        *(const char **)(v2 + 8),
        v5);
    }
    return 0;
  }
}
