/*
 * XREFs of ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x1801FFB3C
 * Callers:
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x1801FFE80 (-s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x1801FE574 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1801FF2B0 (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ @ 0x1801FF838 (-_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::_ThreadProc(CCheckDiskDialog *this)
{
  HMODULE LibraryW; // rax
  HMODULE v3; // rsi
  FARPROC ProcAddress; // r14
  signed int Error; // ebx
  __int64 v6; // r8
  int v7; // ecx
  CCheckDiskDialog *v8; // rcx
  _DWORD v10[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h]
  const wchar_t *v12; // [rsp+50h] [rbp-B0h]
  WCHAR szVolumeName[56]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+D0h] [rbp-30h] BYREF

  *((_DWORD *)this + 15) = 1;
  if ( GetVolumeInformationW(*((LPCWSTR *)this + 4), 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u)
    && GetVolumeNameForVolumeMountPointW(*((LPCWSTR *)this + 4), szVolumeName, 0x32u)
    && (LibraryW = LoadLibraryW(L"FMIFS.DLL"), (v3 = LibraryW) != 0LL) )
  {
    ProcAddress = GetProcAddress(LibraryW, "ChkdskEx");
    if ( ProcAddress )
    {
      Error = CCheckDiskDialog::_SetThisInTLS(this);
      if ( Error >= 0 )
      {
        v7 = *((_DWORD *)this + 17);
        LOBYTE(v6) = *((_BYTE *)this + 64);
        v10[0] = 0;
        v11 = 0LL;
        v12 = L"SHELL";
        v10[1] = v7;
        BYTE2(v11) = *((_BYTE *)this + 72);
        LOWORD(v10[0]) = 513;
        ((void (__fastcall *)(WCHAR *, WCHAR *, __int64, _DWORD *, void *))ProcAddress)(
          szVolumeName,
          FileSystemNameBuffer,
          v6,
          v10,
          &CCheckDiskDialog::s_Callback);
        CCheckDiskDialog::_ClearTLS(v8);
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    FreeLibrary(v3);
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  *((_DWORD *)this + 15) = 0;
  if ( !*((_DWORD *)this + 14) )
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, 0LL);
  if ( Error < 0 )
    CCheckDiskDialog::_OnCheckDiskComplete(this, 0, 3u);
  else
    return (unsigned int)*((_DWORD *)this + 10);
  return (unsigned int)Error;
}
