/*
 * XREFs of ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x1800930A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegisteredClient::IsDead(CRegisteredClient *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 10) || !IsWindow(*((HWND *)this + 3)) )
    return 1;
  return v1;
}
