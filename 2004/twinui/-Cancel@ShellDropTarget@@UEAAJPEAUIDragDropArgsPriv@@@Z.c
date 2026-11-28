/*
 * XREFs of ?Cancel@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801D2060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::Cancel(ShellDropTarget *this, struct IDragDropArgsPriv *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDragDropArgsPriv *))(**((_QWORD **)this + 7) + 56LL))(
           *((_QWORD *)this + 7),
           a2);
}
