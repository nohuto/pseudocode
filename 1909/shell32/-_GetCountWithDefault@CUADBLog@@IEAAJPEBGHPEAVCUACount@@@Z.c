/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008326C
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180015ED0 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004132C (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180046668 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083350 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5FDC (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804C63DC (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804C64FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C6600 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804C673C (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804C6830 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800468E4 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180084298 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_GetCountWithDefault(
        CUADBLog *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  int v8; // eax
  unsigned int v9; // esi
  __int64 result; // rax
  char *v11; // rsi
  int v12; // eax
  int v13; // ecx
  const struct FNNRW3 *v14; // r8
  CUADBLog *v15; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v16; // [rsp+28h] [rbp-50h]
  _QWORD v17[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( *((_DWORD *)this + 305) )
  {
    v17[0] = this;
    v11 = (char *)this + 1232;
    v17[1] = L"UEME_CTLSESSION";
    v12 = CUADBLog::s_Nrw3Info((char *)this + 1232, 1612LL, v17);
    v13 = *((_DWORD *)this + 711);
    if ( v12 < 0 )
    {
      if ( (v13 & 1) == 0 )
      {
        memset_0(v11, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
    }
    else
    {
      *((_DWORD *)this + 711) = v13 | 1;
    }
    *((_DWORD *)this + 305) = 0;
  }
  v16 = a2;
  v15 = this;
  v8 = CUADBLog::s_Nrw3Info(a4, 72LL, &v15);
  if ( v8 >= 0 )
    *((_DWORD *)a4 + 20) |= 1u;
  v9 = 0;
  if ( v8 < 0 )
  {
    v9 = 1;
    if ( a3 )
    {
      v16 = L"UEME_CTLCUACount:ctor";
      if ( (int)CUADBLog::s_Nrw3Info(a4, 72LL, &v15) < 0 )
      {
        CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1224));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v14, (struct NRWINFO *)&v15);
      }
      else
      {
        *((_DWORD *)a4 + 20) |= 1u;
      }
    }
  }
  result = CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1224));
  if ( (int)result >= 0 )
    return v9;
  return result;
}
