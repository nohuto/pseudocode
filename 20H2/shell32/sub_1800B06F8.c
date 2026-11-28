/*
 * XREFs of sub_1800B06F8 @ 0x1800B06F8
 * Callers:
 *     sub_1800B05EC @ 0x1800B05EC (sub_1800B05EC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B06F8(__int64 a1)
{
  HRESULT Instance_0; // ebx
  _QWORD *v2; // rdi

  Instance_0 = 0;
  v2 = (_QWORD *)(a1 + 144);
  if ( !*(_QWORD *)(a1 + 144) )
  {
    Instance_0 = SHCoCreateInstance_0(0LL, &stru_1805FB128, 0LL, &stru_1805FB138, (void **)(a1 + 144));
    if ( Instance_0 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 168LL))(*v2);
  }
  return (unsigned int)Instance_0;
}
