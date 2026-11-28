/*
 * XREFs of ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x18043C914
 * Callers:
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x18043CBCC (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003B750 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(const unsigned __int16 *a1, unsigned int a2, HKEY *a3)
{
  HANDLE CurrentProcess; // rax
  int v6; // edi
  __int64 v7; // rsi
  signed int Error; // eax
  size_t v9; // rax
  WCHAR *v10; // rbx
  LSTATUS v11; // eax
  unsigned int v13; // [rsp+68h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  v13 = a2;
  *a3 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v6 = ResultFromKnownLastError(), v6 >= 0) )
  {
    v7 = OpenStateExplicit(TokenHandle, a1);
    if ( v7 || (v6 = ResultFromKnownLastError(), v6 >= 0) )
    {
      v13 = 0;
      if ( (unsigned int)GetSystemAppDataKey(v7, 0LL, 0LL, &v13) )
        goto LABEL_18;
      Error = ResultFromKnownLastError();
      v6 = Error;
      if ( Error == -2147024774 )
      {
        v9 = 2LL * v13;
        if ( !is_mul_ok(v13, 2uLL) )
          v9 = -1LL;
        v10 = (WCHAR *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
        if ( v10 )
        {
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
          if ( (unsigned int)GetSystemAppDataKey(v7, &hKey, v10, &v13) || (v6 = ResultFromKnownLastError(), v6 >= 0) )
          {
            v11 = RegOpenKeyExW(hKey, v10, 0, 0x20019u, a3);
            v6 = v11;
            if ( v11 > 0 )
              v6 = (unsigned __int16)v11 | 0x80070000;
          }
          CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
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
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&TokenHandle);
  return (unsigned int)v6;
}
