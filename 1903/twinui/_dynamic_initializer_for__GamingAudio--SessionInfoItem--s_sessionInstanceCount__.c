/*
 * XREFs of _dynamic_initializer_for__GamingAudio::SessionInfoItem::s_sessionInstanceCount__ @ 0x1800048D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__GamingAudio::SessionInfoItem::s_sessionInstanceCount__()
{
  return (unsigned int)_InterlockedExchange(
                         (volatile __int32 *)&GamingAudio::SessionInfoItem::s_sessionInstanceCount,
                         0);
}
