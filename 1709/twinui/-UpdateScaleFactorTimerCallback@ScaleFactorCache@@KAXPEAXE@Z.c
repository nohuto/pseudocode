/*
 * XREFs of ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x180498BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180498BF8 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactorTimerCallback(void *parameter, unsigned __int8 __formal)
{
  ScaleFactorCache::UpdateScaleFactors(*(ScaleFactorCache **)parameter);
  DeleteTimerQueueTimer(0LL, *((HANDLE *)parameter + 1), 0LL);
  operator delete(*(void **)parameter);
  operator delete(parameter);
}
