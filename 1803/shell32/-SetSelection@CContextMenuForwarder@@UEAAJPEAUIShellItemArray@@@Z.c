/*
 * XREFs of ?SetSelection@CContextMenuForwarder@@UEAAJPEAUIShellItemArray@@@Z @ 0x18032DE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::SetSelection(CContextMenuForwarder *this, struct IShellItemArray *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 2147500037LL;
}
