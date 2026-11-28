/*
 * XREFs of ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1400545F0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400058D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1400546B8 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCbCatW(unsigned __int16 *a1, unsigned __int64 a2, size_t *a3)
{
  unsigned __int64 v3; // rdx
  signed int v4; // r9d
  unsigned __int64 v6; // rcx
  unsigned __int16 *i; // rax
  unsigned __int64 v8; // rax
  size_t v10; // [rsp+20h] [rbp-18h]

  v3 = a2 >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_9;
  v6 = v3;
  for ( i = a1; v6; --v6 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
    v8 = v3 - v6;
  else
LABEL_9:
    v8 = 0LL;
  if ( v4 >= 0 )
    return (unsigned int)StringCopyWorkerW_0(&a1[v8], v3 - v8, a3, (STRSAFE_PCNZWCH)a3, v10);
  return (unsigned int)v4;
}
