/*
 * XREFs of ?IsReady@ComponentUIPlugin@@UEAAHXZ @ 0x18017EEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIPlugin::IsReady(ComponentUIPlugin *this)
{
  signed __int32 v1; // eax
  unsigned int v2; // r8d
  signed __int32 v3; // ett

  _m_prefetchw((char *)this + 136);
  v1 = *((_DWORD *)this + 34);
  v2 = 0;
  do
  {
    v3 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)this + 34, v1, v1);
  }
  while ( v3 != v1 );
  LOBYTE(v2) = v1 != 0;
  return v2;
}
