/*
 * XREFs of ?Load@CExeDropTarget@@UEAAJPEBGK@Z @ 0x1802C5700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExeDropTarget::Load(CExeDropTarget *this, char *a2)
{
  return StringCchCopyW((char *)this + 36, 260LL, a2);
}
