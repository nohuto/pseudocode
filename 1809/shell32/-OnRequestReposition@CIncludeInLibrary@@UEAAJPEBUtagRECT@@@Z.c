/*
 * XREFs of ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z @ 0x1804C7DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800C3FD0 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIncludeInLibrary::OnRequestReposition(CIncludeInLibrary *this, const struct tagRECT *a2)
{
  LANGID ThreadUILanguage; // ax
  int v5; // edx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  rc = *a2;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) || GetSystemMetrics(40) )
    v5 = a2->left + *((_DWORD *)this + 12) - a2->right;
  else
    v5 = *((_DWORD *)this + 10);
  OffsetRect(&rc, v5, *((_DWORD *)this + 13));
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 8) + 192LL))(
           *((_QWORD *)this + 8),
           (unsigned int)rc.left,
           (unsigned int)rc.top);
}
