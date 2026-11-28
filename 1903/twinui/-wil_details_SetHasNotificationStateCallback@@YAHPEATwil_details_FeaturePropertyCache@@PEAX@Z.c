/*
 * XREFs of ?wil_details_SetHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x18011EF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_SetHasNotificationStateCallback(wil_details_FeaturePropertyCache *data, void *context)
{
  __int64 result; // rax

  if ( ((*(_DWORD *)&data->cache >> 4) & 3) == (unsigned __int8)context )
    return 0LL;
  result = 1LL;
  *(_DWORD *)&data->cache ^= (*(_DWORD *)&data->cache ^ (16 * (unsigned __int8)context)) & 0x30;
  return result;
}
