/*
 * XREFs of ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x1803EEFC0
 * Callers:
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x1803ED724 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803EE830 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1801CD788 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 */

void __fastcall CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(CReadingPaneModuleInner *this)
{
  const unsigned __int16 *v2; // rbx
  __int64 v3; // r9
  OLECHAR *v4; // rcx
  unsigned __int16 *v5; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-69h] BYREF
  int v7; // [rsp+30h] [rbp-59h]
  OLECHAR *v8; // [rsp+38h] [rbp-51h]
  int v9; // [rsp+40h] [rbp-49h]
  unsigned __int16 *v10; // [rsp+48h] [rbp-41h]
  unsigned __int16 v11[4]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v12; // [rsp+58h] [rbp-31h]
  int v13; // [rsp+60h] [rbp-29h]
  __int16 v14; // [rsp+64h] [rbp-25h]
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF

  if ( *((_DWORD *)this + 74)
    && *((_DWORD *)this + 75)
    && EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
  {
    v2 = &pszStart;
    if ( *((_QWORD *)this + 41) )
      v2 = (const unsigned __int16 *)*((_QWORD *)this + 41);
    memset_0(sz, 0, 0x4EuLL);
    StringFromGUID2((const GUID *const)((char *)this + 308), sz, 39);
    v3 = *((unsigned int *)this + 76);
    *(_QWORD *)v11 = 0LL;
    v12 = 0LL;
    v13 = 0;
    v14 = 0;
    StringCchPrintfW(v11, 11LL, L"0x%08x", v3);
    memset_0(v6, 0, 0x30uLL);
    WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v6, v2);
    v4 = sz;
    if ( !sz[0] )
      v4 = L"(null)";
    v5 = v11;
    v8 = v4;
    if ( !v11[0] )
      v5 = L"(null)";
    v7 = 2;
    v9 = 2;
    v10 = v5;
    WinSqmAddToStream(0LL, 6241LL, 3LL, v6);
    *((_DWORD *)this + 76) = 0;
    *(GUID *)((char *)this + 308) = GUID_NULL;
    CoTaskMemFree(*((LPVOID *)this + 41));
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
  }
}
