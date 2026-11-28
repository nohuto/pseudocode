/*
 * XREFs of _anonymous_namespace_::IsAppointmentActivationId @ 0x18011EC80
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18011FDBC (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsAppointmentActivationId(LPCWCH lpString2)
{
  const unsigned __int16 * near **v2; // rbx
  char v3; // di

  v2 = (const unsigned __int16 * near **)off_180474458;
  v3 = 0;
  while ( CompareStringOrdinal((LPCWCH)*v2, -1, lpString2, -1, 1) != 2 )
  {
    if ( ++v2 == &c_rgszBrowserExts )
      return v3;
  }
  return 1;
}
