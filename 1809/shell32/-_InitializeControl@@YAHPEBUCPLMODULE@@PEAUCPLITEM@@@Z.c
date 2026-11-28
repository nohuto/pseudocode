/*
 * XREFs of ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x180419C00
 * Callers:
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800FA848 (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800AF980 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1804199F4 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     ?_ConvertCplInfo@@YAXPEAX@Z @ 0x180419A90 (-_ConvertCplInfo@@YAXPEAX@Z.c)
 *     ?_RestoreTruncatedCplString@@YAPEAGPEAUHINSTANCE__@@HPEAG1H@Z @ 0x180419E34 (-_RestoreTruncatedCplString@@YAPEAGPEAUHINSTANCE__@@HPEAG1H@Z.c)
 */

__int64 __fastcall _InitializeControl(const struct CPLMODULE *a1, LPWSTR *ppsz)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r9
  int v7; // eax
  HINSTANCE v8; // rcx
  WCHAR *v9; // r15
  WCHAR *v10; // r14
  WCHAR *v11; // rax
  __int64 result; // rax
  UINT uID[2]; // [rsp+30h] [rbp-D0h] BYREF
  UINT v14[3]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h]
  WCHAR *v17; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v18; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v19[32]; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 v20[64]; // [rsp+ACh] [rbp-54h] BYREF
  WCHAR psz[130]; // [rsp+12Ch] [rbp+2Ch] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR v23[512]; // [rsp+440h] [rbp+340h] BYREF

  memset_0(&v15, 0, 0x1DCuLL);
  v4 = *((int *)ppsz + 8);
  uID[1] = 0;
  v5 = 0;
  memset(v14, 0, sizeof(v14));
  uID[0] = 0;
  CPL_CallEntry((HANDLE *)a1, 0LL, 3u, v4, (__int64)uID);
  v6 = *((int *)ppsz + 8);
  *((_DWORD *)ppsz + 12) = uID[0];
  CPL_CallEntry((HANDLE *)a1, 0LL, 8u, v6, (__int64)&v15);
  v7 = v15;
  if ( (_DWORD)v15 == 252 )
  {
    _ConvertCplInfo(&v15);
    v7 = v15;
  }
  v8 = (HINSTANCE)*((_QWORD *)a1 + 1);
  if ( v7 == 476 )
  {
    v9 = _RestoreTruncatedCplString(v8, uID[1], v19, Buffer, 260);
    v10 = _RestoreTruncatedCplString(*((HINSTANCE *)a1 + 1), v14[0], v20, v23, 512);
  }
  else
  {
    v9 = Buffer;
    LoadStringW(v8, uID[1], Buffer, 260);
    v10 = v23;
    LoadStringW(*((HINSTANCE *)a1 + 1), v14[0], v23, 512);
    v17 = *(WCHAR **)&v14[1];
    psz[0] = 0;
    v16 = 0;
  }
  v11 = 0LL;
  if ( !*((_DWORD *)ppsz + 12) )
    v11 = v18;
  ppsz[5] = v11;
  if ( g_pfn_Str_SetPtrW(ppsz, v9) && g_pfn_Str_SetPtrW(ppsz + 1, v10) && g_pfn_Str_SetPtrW(ppsz + 2, psz) )
    v5 = 1;
  result = v5;
  ppsz[3] = v17;
  *((_DWORD *)ppsz + 13) = v16;
  return result;
}
