/*
 * XREFs of OpenRegKey @ 0x180080410
 * Callers:
 *     <none>
 * Callees:
 *     OpenRegKeyForUser @ 0x180031010 (OpenRegKeyForUser.c)
 */

NTSTATUS __fastcall OpenRegKey(HANDLE *a1, char *a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  return OpenRegKeyForUser(a1, a2, a3, a4, a5);
}
