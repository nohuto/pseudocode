/*
 * XREFs of FlDeleteSubInterfaceComplete @ 0x1C00023E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 */

PDEVICE_OBJECT *__fastcall FlDeleteSubInterfaceComplete(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( ((unsigned __int8)result & 4) != 0 )
      return (PDEVICE_OBJECT *)WPP_SF_d(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 12LL,
                                 &WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
                                 *(unsigned int *)(*(_QWORD *)a1 + 56LL));
  }
  return result;
}
