/*
 * XREFs of IPsecDeleteLeastActiveEntry @ 0x1C0250870
 * Callers:
 *     IPSecRebalanceOffloadedSas @ 0x1C0250190 (IPSecRebalanceOffloadedSas.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     IPSecDeRefSa @ 0x1C023E448 (IPSecDeRefSa.c)
 *     IPSecClearSaOffload @ 0x1C024F468 (IPSecClearSaOffload.c)
 *     IPsecRemoveFromSaList @ 0x1C0250BB0 (IPsecRemoveFromSaList.c)
 */

char __fastcall IPsecDeleteLeastActiveEntry(__int64 a1)
{
  _QWORD *v1; // r8
  _QWORD *v2; // rdx
  __int64 *v4; // r9
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 32);
  v2 = *(_QWORD **)(a1 + 32);
  if ( v2 == (_QWORD *)(a1 + 32) )
    return 0;
  v4 = v2 - 1;
  do
  {
    v5 = *(v2 - 1);
    if ( *(_DWORD *)(v5 + 868) == 2 && *(_DWORD *)(*v4 + 880) > *(_DWORD *)(v5 + 880) )
      v4 = v2 - 1;
    v2 = (_QWORD *)*v2;
  }
  while ( v2 != v1 );
  v6 = *v4;
  LOBYTE(v1) = 1;
  v8 = (volatile signed __int32 *)*v4;
  IPsecRemoveFromSaList(a1, v4, v1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_ef35195e131d329a33b2e99137c62c75_Traceguids,
      *(_DWORD *)(v6 + 216));
  }
  IPSecClearSaOffload(v6, 3u);
  IPSecDeRefSa(v7, &v8);
  return 1;
}
