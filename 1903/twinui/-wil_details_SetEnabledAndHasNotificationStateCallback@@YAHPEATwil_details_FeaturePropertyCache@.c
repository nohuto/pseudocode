/*
 * XREFs of ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x180038FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_SetEnabledAndHasNotificationStateCallback(
        wil_details_FeaturePropertyCache *data,
        void *context)
{
  wil_details_FeatureProperties cache; // r8d
  __int64 result; // rax

  cache = data->cache;
  if ( (*(_DWORD *)&data->cache & 3) == (unsigned __int8)context
    && ((*(unsigned int *)&cache >> 4) & 3) == BYTE1(context)
    && ((*(_DWORD *)&data->cache & 4) != 0) == BYTE2(context) )
  {
    return 0LL;
  }
  result = 1LL;
  data->cache = (wil_details_FeatureProperties)(*(_DWORD *)&cache & 0xFFFFFFC8 | (unsigned __int8)context & 3 | (4 * (BYTE2(context) & 1 | (4 * (BYTE1(context) & 3)))));
  return result;
}
