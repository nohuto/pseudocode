/*
 * XREFs of ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x18038C914
 * Callers:
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1800B1B70 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1800B1C00 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ControlHostHasFocus(struct CAppControlHost *a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  HWND Focus; // rax

  result = 1LL;
  if ( a1 )
  {
    v2 = *((_QWORD *)a1 + 25);
    if ( v2 )
    {
      Focus = GetFocus();
      return SHIsChildOrSelf(v2, Focus);
    }
  }
  return result;
}
