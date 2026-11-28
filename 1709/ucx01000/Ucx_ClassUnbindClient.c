/*
 * XREFs of Ucx_ClassUnbindClient @ 0x1C0002190
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 */

_QWORD *__fastcall Ucx_ClassUnbindClient(__int64 a1)
{
  void **v2; // rcx
  void *v3; // rcx
  _QWORD *result; // rax

  v2 = *(void ***)(a1 + 48);
  if ( v2 )
  {
    v3 = *v2;
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0x44434855u);
      result = *(_QWORD **)(a1 + 48);
      *result = 0LL;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return (_QWORD *)WPP_RECORDER_SF_(
                       (__int64)WPP_GLOBAL_Control->DeviceExtension,
                       5u,
                       8u,
                       0x1Eu,
                       (__int64)&WPP_fe5204afd2ee370a198c6d82cff7145e_Traceguids);
  return result;
}
