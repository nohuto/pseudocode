/*
 * XREFs of ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x180165064
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x180164D04 (-s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z.c)
 */

char __fastcall Windows::Internal::ComTaskPool::s_RunNested(
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options)
{
  unsigned __int8 v3; // si
  char v4; // bl
  int *Value; // rax
  int v6; // eax
  int v7; // ecx
  unsigned int ptlsTaskPool; // [rsp+40h] [rbp+18h] BYREF

  v3 = options;
  v4 = 0;
  if ( (int)Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot(&ptlsTaskPool) >= 0
    && (Value = (int *)TlsGetValue(ptlsTaskPool)) != 0LL )
  {
    v6 = *Value;
  }
  else
  {
    v6 = 0x7FFFFFFF;
  }
  v7 = v6 - 1;
  if ( v6 != 0x7FFFFFFF
    && (v7 & 0x800000) != 0
    && (apartment == v7 >> 24 || apartment == Any)
    && ((v3 ^ (unsigned __int8)v7) & 9) == 0 )
  {
    return 1;
  }
  return v4;
}
