/*
 * XREFs of ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180437604
 * Callers:
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x1804378BC (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(
        const wchar_t *pszPackageFamilyMoniker,
        unsigned int phSystemAppDataKey,
        HKEY__ **a3)
{
  HANDLE CurrentProcess; // rax
  signed int v6; // edi
  __int64 v7; // rsi
  int Error; // eax
  unsigned __int64 v9; // rax
  WCHAR *v10; // rbx
  LSTATUS v11; // eax
  unsigned int cch; // [rsp+68h] [rbp+38h] BYREF
  CAutoHandle<HKEY__ *> shkeyPackageRoot; // [rsp+70h] [rbp+40h] BYREF
  CAutoHandle<void *> shUser; // [rsp+78h] [rbp+48h] BYREF

  cch = phSystemAppDataKey;
  *a3 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shUser);
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &shUser._obj) || (v6 = ResultFromKnownLastError(), v6 >= 0) )
  {
    v7 = OpenStateExplicit(shUser._obj, pszPackageFamilyMoniker);
    if ( v7 || (v6 = ResultFromKnownLastError(), v6 >= 0) )
    {
      cch = 0;
      if ( (unsigned int)GetSystemAppDataKey(v7, 0LL, 0LL, &cch) )
        goto LABEL_18;
      Error = ResultFromKnownLastError();
      v6 = Error;
      if ( Error == -2147024774 )
      {
        v9 = 2LL * cch;
        if ( !is_mul_ok(cch, 2uLL) )
          v9 = -1LL;
        v10 = (WCHAR *)operator new[](v9, &std::nothrow);
        if ( v10 )
        {
          Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shkeyPackageRoot);
          if ( (unsigned int)GetSystemAppDataKey(v7, &shkeyPackageRoot, v10, &cch)
            || (v6 = ResultFromKnownLastError(), v6 >= 0) )
          {
            v11 = RegOpenKeyExW(shkeyPackageRoot._obj, v10, 0, 0x20019u, a3);
            v6 = v11;
            if ( v11 > 0 )
              v6 = (unsigned __int16)v11 | 0x80070000;
          }
          CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&shkeyPackageRoot);
        }
        else
        {
          v6 = -2147024882;
        }
        operator delete(v10);
        goto LABEL_19;
      }
      if ( Error >= 0 )
LABEL_18:
        v6 = -2147418113;
LABEL_19:
      CloseState(v7);
    }
  }
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shUser);
  return (unsigned int)v6;
}
