/*
 * XREFs of sub_180514B70 @ 0x180514B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180514B70(LPVOID a1)
{
  HRESULT InterfaceAndReleaseStream; // eax
  IStream *v3; // rcx
  HRESULT *v4; // rcx

  InterfaceAndReleaseStream = 0;
  v3 = (IStream *)*((_QWORD *)a1 + 1);
  if ( v3 )
  {
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v3, &iid, (LPVOID *)a1 + 7);
    *((_QWORD *)a1 + 1) = 0LL;
  }
  v4 = (HRESULT *)*((_QWORD *)a1 + 9);
  *((_DWORD *)a1 + 16) = InterfaceAndReleaseStream;
  *v4 = InterfaceAndReleaseStream;
  return 0LL;
}
