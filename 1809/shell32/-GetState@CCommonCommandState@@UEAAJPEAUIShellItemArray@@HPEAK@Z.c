/*
 * XREFs of ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180010B30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonCommandState::GetState(
        CCommonCommandState *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v8; // edi
  unsigned int v9; // ebx
  PCNZWCH *i; // rsi

  *a4 = 1;
  v8 = 0;
  v9 = *((_QWORD *)this + 4) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 4) )
  {
    for ( i = (PCNZWCH *)&off_1805828D0; CompareStringW(0x7Fu, 1u, *((PCNZWCH *)this + 4), -1, *i, -1) != 2; i += 2 )
    {
      if ( ++v8 >= 0xD )
        return v9;
    }
    return ((unsigned int (__fastcall *)(_QWORD, struct IShellItemArray *, _QWORD, unsigned int *))*(&off_1805828D0 + 2 * v8 + 1))(
             *((_QWORD *)this - 1),
             a2,
             a3,
             a4);
  }
  return v9;
}
