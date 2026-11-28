/*
 * XREFs of _anonymous_namespace_::IsAppointmentActivationId @ 0x1800FB4E0
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x1800FC65C (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsAppointmentActivationId(LPCWCH lpString2)
{
  wchar_t **v2; // rbx
  char v3; // di

  v2 = off_1804620E8;
  v3 = 0;
  while ( CompareStringOrdinal((LPCWCH)*v2, -1, lpString2, -1, 1) != 2 )
  {
    if ( ++v2 == (wchar_t **)&unk_180462108 )
      return v3;
  }
  return 1;
}
