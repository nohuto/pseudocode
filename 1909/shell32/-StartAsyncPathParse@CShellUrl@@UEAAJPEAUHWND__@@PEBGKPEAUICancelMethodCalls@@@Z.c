/*
 * XREFs of ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x18030B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x18030A1BC (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x18030A3B0 (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 */

__int64 __fastcall CShellUrl::StartAsyncPathParse(
        CShellUrl *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4,
        struct ICancelMethodCalls *punk)
{
  signed int v9; // ebx
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  PWSTR v12; // rax
  signed int LastError; // eax

  v9 = -2147024882;
  v10 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v10 )
  {
    v11 = DirectUI::HAllocAndZero((DirectUI *)0x78);
    if ( v11 )
    {
      v11[2] = 0LL;
      v11[3] = 0LL;
      v11[4] = 0LL;
      v11[5] = 0LL;
      v11[6] = 0LL;
      v11[9] = 0LL;
      v11[14] = 0LL;
      *v11 = &CShellUrl::`vftable';
      *((_DWORD *)v11 + 2) = 1;
    }
    v10[2] = v11;
    if ( !v11 )
      goto LABEL_12;
    if ( (int)CShellUrl::Clone((CShellUrl *)v11, this) < 0 )
      goto LABEL_12;
    IUnknown_Set((IUnknown **)(v10[2] + 112LL), punk);
    *((_DWORD *)v10 + 6) = a4;
    *v10 = a2;
    v12 = StrDupW(a3);
    v10[1] = v12;
    if ( !v12 )
      goto LABEL_12;
    if ( (unsigned int)SHQueueUserWorkItem(CShellUrl::_StartAsyncParse, v10, 0LL, 0LL, 0LL, 0LL, 24) )
      return 0;
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 < 0 )
LABEL_12:
      CAsyncParseInitData::`scalar deleting destructor'((HLOCAL *)v10);
  }
  return (unsigned int)v9;
}
