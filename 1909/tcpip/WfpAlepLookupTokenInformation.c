/*
 * XREFs of WfpAlepLookupTokenInformation @ 0x1C0064588
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleAcquireTokenInformation @ 0x1C016B34C (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C016B414 (WfpAleReleaseTokenInformationById.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C0176294 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAlepLookupTokenInformation(_DWORD *a1, ULONG_PTR *a2, ULONG_PTR **a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&Context, 0, sizeof(Context));
  v4 = 0LL;
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = &i[-3].Signature;
    if ( LODWORD(i[-3].Signature) == *a1 && *((_DWORD *)p_Signature + 1) == a1[1] )
    {
      *a3 = p_Signature;
      return v4;
    }
  }
  v4 = -1073741275LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"WfpAlepLookupTokenInformation",
      37);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"WfpAlepLookupTokenInformation",
      37);
  }
  return v4;
}
