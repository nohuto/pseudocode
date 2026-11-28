/*
 * XREFs of PciTranslatorInterface_Constructor @ 0x1C0054A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciTranslatorInterface_Constructor(__int64 a1, int a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  unsigned int v6; // r11d
  __int64 v7; // rdx
  int v8; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 < 0x30u )
    return 3221225473LL;
  if ( a2 != 2 )
    return 3221225713LL;
  v8 = *(_DWORD *)(a1 + 292);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v6 = 5;
    v7 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 292LL);
  }
  else
  {
    v6 = 0;
    v7 = 0LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _WORD, __int64, int *))HalDispatchTable->HalGetInterruptTranslator)(
           v6,
           v7,
           5LL,
           48LL,
           0,
           a5,
           &v8);
}
