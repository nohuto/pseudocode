/*
 * XREFs of RawCleanupAf @ 0x1C0151BE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_h @ 0x1C0151C44 (WPP_SF_h.c)
 */

PDEVICE_OBJECT *__fastcall RawCleanupAf(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  PDEVICE_OBJECT *result; // rax

  v4 = *(void **)(a1 + 128);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_h(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, a3, *(unsigned __int16 *)(a1 + 24));
  }
  return result;
}
