/*
 * XREFs of IppRegisterNlClientReceiver @ 0x1C00CC094
 * Callers:
 *     IpAttachNlClient @ 0x1C00CBEB0 (IpAttachNlClient.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C0176294 (WPP_SF_sD.c)
 */

char __fastcall IppRegisterNlClientReceiver(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned __int16 v3; // r9
  unsigned __int64 v4; // rax

  v2 = *a1;
  v3 = *(_WORD *)(a1[5] + 4);
  v4 = (unsigned __int64)v3 << 6;
  if ( *(_DWORD *)(v4 + *a1 + 532) == 1 )
  {
    *(_QWORD *)(v4 + v2 + 536) = a1;
    *(_BYTE *)(v4 + v2 + 528) = 0;
    *(_QWORD *)(v4 + v2 + 544) = a2;
    *(_DWORD *)(v4 + v2 + 532) = 2;
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_464edd09e659381928df6c6415225892_Traceguids,
        *(_QWORD *)(v2 + 8),
        v3);
    }
    return 0;
  }
}
