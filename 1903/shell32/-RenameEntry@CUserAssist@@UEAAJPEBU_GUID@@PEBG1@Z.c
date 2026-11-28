/*
 * XREFs of ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804C5D50
 * Callers:
 *     <none>
 * Callees:
 *     EncodeRelativePath @ 0x180048410 (EncodeRelativePath.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18009C22C (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180118EF0 (_alloca_probe.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804C698C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUserAssist::RenameEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  struct CUADBLog *v10; // [rsp+30h] [rbp-20C8h] BYREF
  unsigned __int16 v11[2088]; // [rsp+40h] [rbp-20B8h] BYREF
  unsigned __int16 v12[2088]; // [rsp+1090h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell32_UA_RenameEntry_Start, (__int64)a3);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v12, (__int64)a4, &v10) )
  {
    EncodeRelativePath(v11, 0x824uLL, (__int64)&unk_18067BA40, 4u, a4);
    CUADBLog::RenameEntry(v10, v12, v11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, &Shell32_UA_RenameEntry_Stop, v8);
  return 0LL;
}
