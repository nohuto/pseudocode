/*
 * XREFs of ?_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x180484588
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x180483738 (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializeMessageWindow(CRichPreviewBackgroundThreadData *this)
{
  unsigned int v2; // edi
  HWND Window; // rax
  WNDCLASSEXW v5; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&v5, 0, sizeof(v5));
  v5.hInstance = (HINSTANCE)*((_QWORD *)this + 12);
  v5.cbSize = 80;
  v5.lpfnWndProc = (WNDPROC)CRichPreviewBackgroundThreadData::s_BGWndProc;
  v5.style = 0x4000;
  v5.lpszClassName = L"Shell Preview Extension Host Background Msg";
  RegisterClassExW(&v5);
  v2 = 0;
  Window = CreateWindowExW(
             0,
             L"Shell Preview Extension Host Background Msg",
             0LL,
             0x8000000u,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             0LL,
             this);
  *((_QWORD *)this + 7) = Window;
  if ( !Window )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
