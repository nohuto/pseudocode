/*
 * XREFs of ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18044922C
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180440AC0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180443820 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_EnableRemotePrefetch@@YAXPEAX@Z @ 0x180446EA8 (-_EnableRemotePrefetch@@YAXPEAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804478E0 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180447CF0 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_OpenFileWithRetry(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        __int64 a3,
        void **a4,
        enum FSITEMRESOURCEFLAGS *a5)
{
  DWORD v6; // r14d
  DWORD v7; // ebx
  const WCHAR *v8; // r12
  int v9; // esi
  DWORD dwFlagsAndAttributes; // r13d
  HANDLE FileW; // rax
  void *v12; // rbp
  int ResourceFlagsFromHandle; // eax
  unsigned int v14; // edi
  DWORD LastError; // eax
  void **v16; // r12
  enum FSITEMRESOURCEFLAGS *v17; // r13
  __int64 result; // rax
  int v19; // [rsp+40h] [rbp-98h] BYREF
  DWORD v20; // [rsp+44h] [rbp-94h]
  LPCWSTR lpFileName; // [rsp+48h] [rbp-90h]
  void **v22; // [rsp+50h] [rbp-88h]
  enum FSITEMRESOURCEFLAGS *v23; // [rsp+58h] [rbp-80h]
  _BYTE v24[16]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-68h] BYREF

  *a4 = (void *)-1LL;
  v22 = a4;
  v20 = a3;
  *(_DWORD *)a5 = 0;
  lpFileName = a2;
  v23 = a5;
  do
  {
    v6 = 1;
    v7 = (*((_DWORD *)this + 36) >> 9) & 2 | 0x80000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_CopyEngine_FileOpen_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v24);
    v8 = lpFileName;
    v9 = 0;
    dwFlagsAndAttributes = v20;
    v19 = 0;
    do
    {
      FileW = CreateFileW(v8, v7, v6, 0LL, 3u, dwFlagsAndAttributes, 0LL);
      v12 = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        LastError = GetLastError();
        if ( LastError )
        {
          if ( (int)LastError > 0 )
            v14 = (unsigned __int16)LastError | 0x80070000;
          else
            v14 = LastError;
        }
        else
        {
          v14 = -2147467259;
        }
        if ( LastError == 5 )
          goto LABEL_20;
        if ( LastError == 32 )
        {
          if ( v6 == 1 )
          {
            v6 = 7;
          }
          else
          {
LABEL_20:
            if ( v7 == 0x80000000 )
              continue;
            v7 = 0x80000000;
          }
          v14 = 1;
          continue;
        }
        if ( LastError == 65 || LastError > 0xDB && (LastError <= 0xDD || LastError == 1920) )
          goto LABEL_20;
      }
      else
      {
        ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(
                                    this,
                                    FileW,
                                    (enum FSITEMRESOURCEFLAGS *)&v19);
        v9 = v19;
        v14 = ResourceFlagsFromHandle;
        if ( ResourceFlagsFromHandle >= 0 && (v19 & 1) != 0 )
          _EnableRemotePrefetch(v12);
      }
    }
    while ( v14 == 1 );
    v16 = v22;
    v17 = v23;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_CopyEngine_FileOpen_Stop,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    if ( v12 == (void *)-1LL )
    {
      result = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, v14, v7, 0LL);
      if ( (_DWORD)result == 2555907 )
        result = v14;
    }
    else
    {
      *v16 = v12;
      result = 0LL;
      *(_DWORD *)v17 = v9;
    }
  }
  while ( (_DWORD)result == 2555908 );
  return result;
}
