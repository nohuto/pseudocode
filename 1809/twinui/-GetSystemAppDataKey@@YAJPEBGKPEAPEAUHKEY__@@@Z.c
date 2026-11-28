/*
 * XREFs of ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x18041CEA8
 * Callers:
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x18041D160 (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(const unsigned __int16 *a1, unsigned int a2, HKEY *a3)
{
  HANDLE CurrentProcess; // rax
  __int64 v6; // r8
  int v7; // edi
  __int64 v8; // rsi
  signed int Error; // eax
  size_t v10; // rax
  WCHAR *v11; // rbx
  LSTATUS v12; // eax
  unsigned int v14; // [rsp+68h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  v14 = a2;
  *a3 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v7 = ResultFromKnownLastError(), v7 >= 0) )
  {
    v8 = OpenStateExplicit(TokenHandle, a1, v6);
    if ( v8 || (v7 = ResultFromKnownLastError(), v7 >= 0) )
    {
      v14 = 0;
      if ( (unsigned int)GetSystemAppDataKey(v8, 0LL, 0LL, &v14) )
        goto LABEL_18;
      Error = ResultFromKnownLastError();
      v7 = Error;
      if ( Error == -2147024774 )
      {
        v10 = 2LL * v14;
        if ( !is_mul_ok(v14, 2uLL) )
          v10 = -1LL;
        v11 = (WCHAR *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
        if ( v11 )
        {
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
          if ( (unsigned int)GetSystemAppDataKey(v8, &hKey, v11, &v14) || (v7 = ResultFromKnownLastError(), v7 >= 0) )
          {
            v12 = RegOpenKeyExW(hKey, v11, 0, 0x20019u, a3);
            v7 = v12;
            if ( v12 > 0 )
              v7 = (unsigned __int16)v12 | 0x80070000;
          }
          CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
        }
        else
        {
          v7 = -2147024882;
        }
        operator delete(v11);
        goto LABEL_19;
      }
      if ( Error >= 0 )
LABEL_18:
        v7 = -2147418113;
LABEL_19:
      CloseState(v8);
    }
  }
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&TokenHandle);
  return (unsigned int)v7;
}
