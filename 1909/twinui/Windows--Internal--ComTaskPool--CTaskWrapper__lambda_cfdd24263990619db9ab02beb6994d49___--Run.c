/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___::Run @ 0x18044E030
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18044EC40 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___::Run(
        __int64 a1)
{
  CScreenShooter::_SaveToFile(*(HBITMAP *)(a1 + 16), *(const unsigned __int16 **)(a1 + 24));
  return DeleteObject(*(HGDIOBJ *)(a1 + 16));
}
