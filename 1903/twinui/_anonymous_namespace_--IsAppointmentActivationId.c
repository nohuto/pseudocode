/*
 * XREFs of _anonymous_namespace_::IsAppointmentActivationId @ 0x18011D26C
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18011E35C (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsAppointmentActivationId(const wchar_t *pszActivationId)
{
  const wchar_t **v2; // rbx
  char v3; // di

  v2 = (const wchar_t **)c_rgszAppointmentActivationIds;
  v3 = 0;
  while ( CompareStringOrdinal(*v2, -1, pszActivationId, -1, 1) != 2 )
  {
    if ( ++v2 == c_rgszBrowserExts )
      return v3;
  }
  return 1;
}
