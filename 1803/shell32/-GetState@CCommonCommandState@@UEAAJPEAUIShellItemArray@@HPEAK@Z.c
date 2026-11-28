/*
 * XREFs of ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800A7E10 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
  struct IUnknown *v11; // rcx
  __int64 (__fastcall *v12)(struct IUnknown *, struct IShellItemArray *, int, int *); // rax

  *a4 = 1;
  v8 = 0;
  v9 = *((_QWORD *)this + 4) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 4) )
  {
    for ( i = (PCNZWCH *)&off_180509870; CompareStringW(0x7Fu, 1u, *((PCNZWCH *)this + 4), -1, *i, -1) != 2; i += 2 )
    {
      if ( ++v8 >= 0xD )
        return v9;
    }
    v11 = (struct IUnknown *)*((_QWORD *)this - 1);
    v12 = (__int64 (__fastcall *)(struct IUnknown *, struct IShellItemArray *, int, int *))*(&off_180509870 + 2 * v8 + 1);
    if ( v12 == _CanNewFolder )
      return (unsigned int)_CanNewFolder(v11, a2, a3, (int *)a4);
    else
      return (unsigned int)v12(v11, a2, a3, (int *)a4);
  }
  return v9;
}
