/*
 * XREFs of ?GetScreenshotOrigin@UIProcessSnapshot@@UEBAAEBUtagPOINT@@XZ @ 0x180094260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct tagPOINT *__fastcall UIProcessSnapshot::GetScreenshotOrigin(UIProcessSnapshot *this)
{
  return (const struct tagPOINT *)((char *)this + 28);
}
