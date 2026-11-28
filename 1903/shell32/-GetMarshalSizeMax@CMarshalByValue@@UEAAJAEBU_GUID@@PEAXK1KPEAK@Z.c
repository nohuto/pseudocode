/*
 * XREFs of ?GetMarshalSizeMax@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1803B4800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMarshalByValue::GetMarshalSizeMax(
        CMarshalByValue *this,
        const struct _GUID *a2,
        void *a3,
        int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  *a7 = 0;
  if ( a4 == 3 || !a4 )
    return CMarshalByValue::GetStreamSizeMax(this, a7);
  else
    return 2147500033LL;
}
