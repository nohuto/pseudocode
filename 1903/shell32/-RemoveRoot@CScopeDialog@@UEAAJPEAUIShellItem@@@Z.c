/*
 * XREFs of ?RemoveRoot@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1801E2DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CScopeDialog::RemoveRoot(CScopeDialog *this, struct IShellItem *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v2 + 64LL))(v2, a2);
  else
    return 2147549183LL;
}
