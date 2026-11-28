/*
 * XREFs of ?Inspect@ComposedOrInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801E7450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::ComposedOrInspector::Inspect(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rbp
  char v6; // si
  char result; // al

  v2 = *(_QWORD **)(a1 + 8);
  v4 = *(_QWORD **)(a1 + 16);
  v6 = 0;
  while ( v2 != v4 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 8LL))(*v2, a2) )
    {
      v6 = 1;
      break;
    }
    ++v2;
  }
  result = *(_BYTE *)(a1 + 32);
  if ( v6 )
    return result == 0;
  return result;
}
