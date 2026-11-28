/*
 * XREFs of ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x1802549EC
 * Callers:
 *     ?DeleteCHSBetaHistory@@YAJXZ @ 0x180053970 (-DeleteCHSBetaHistory@@YAJXZ.c)
 *     ?DeleteCHSHistory@@YAJXZ @ 0x180164670 (-DeleteCHSHistory@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x1802541C4 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ??1?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ @ 0x180254210 (--1-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x180254F88 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxWriteLog @ 0x180255F30 (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall TaihangCore::DictUdx::DeleteAll(TaihangCore::DictUdx *this)
{
  char v2; // bl
  _DWORD *v4; // rdx
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rsi
  unsigned int v8; // ebp
  unsigned __int64 v9; // rdx
  _DWORD *v10; // [rsp+20h] [rbp-48h] BYREF
  _FILETIME FileTime; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-30h] BYREF

  v12 = -2LL;
  v2 = 0;
  if ( !*((_QWORD *)this + 1) )
    return 0;
  if ( !TaihangCore::DictUdx::IsDataValid(this) )
  {
    TaihangCore::UdxWriteLog(L"UDX::DeleteAll - data invalid");
    return 0;
  }
  TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
    (LPVOID *)&v10,
    *((void **)this + 2));
  v4 = v10;
  if ( v10 )
  {
    v5 = *((_QWORD *)this + 1);
    *((_DWORD *)this + 139) = 1;
    *((_QWORD *)this + 1) = v4;
    v6 = (unsigned int)v4[3];
    v7 = (__int64)&v4[-15 * v6 + 302304];
    v8 = 0;
    if ( (_DWORD)v6 )
    {
      do
      {
        *(_BYTE *)(v7 + 9) = 0;
        *(_BYTE *)(v7 + 11) = -86;
        GetSystemTime(&SystemTime);
        SystemTimeToFileTime(&SystemTime, &FileTime);
        if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
          v9 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
        else
          LODWORD(v9) = 0;
        *(_DWORD *)v7 = v9;
        ++v8;
        v7 += 60LL;
        v4 = (_DWORD *)*((_QWORD *)this + 1);
      }
      while ( v8 < v4[3] );
    }
    v4[2] = 0;
    *((_QWORD *)this + 1) = v5;
    *((_DWORD *)this + 139) = 0;
    v2 = 1;
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UDX::DeleteAll - cannot obtain rw access to memory");
  }
  TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::~UdxRwAutoPtr<TaihangCore::DictUdxHeader>((const void **)&v10);
  return v2;
}
