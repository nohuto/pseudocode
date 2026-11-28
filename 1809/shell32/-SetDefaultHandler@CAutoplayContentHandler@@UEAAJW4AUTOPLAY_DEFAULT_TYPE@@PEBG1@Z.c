/*
 * XREFs of ?SetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1@Z @ 0x180311F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::SetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10

  v4 = *(int *)(a1 + 12);
  if ( !a4 )
    a4 = *((_QWORD *)&unk_1805A9A10 + 5 * v4 + 3);
  return _SetDefaultHandler(a2, *((_QWORD *)&unk_1805A9A10 + 5 * v4 + 2), a3, a4);
}
