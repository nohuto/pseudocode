/*
 * XREFs of ??Batomic_bool@std@@QEBA_NXZ @ 0x1800B8E24
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800C78A0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::atomic_bool::operator bool(signed __int32 *a1)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  _m_prefetchw(a1);
  v1 = *a1;
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange(a1, v1, v1);
  }
  while ( v2 != v1 );
  return v1 != 0;
}
