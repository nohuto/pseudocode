/*
 * XREFs of ?Api_QueryUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801DF9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONGLONG Microsoft::Diagnostics::UtcManaged::Api_QueryUbiTime(void)
{
  return Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
}
