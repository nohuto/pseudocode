/*
 * XREFs of CubicInitializeConnection @ 0x1C0093A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0phqq @ 0x1C01487F4 (McTemplateK0phqq.c)
 */

__int64 __fastcall CubicInitializeConnection(__int64 a1, __int64 a2, unsigned int **a3)
{
  int v6; // edx
  __int64 v7; // r9
  __int16 v8; // r10
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v11; // r8d
  __int64 result; // rax
  unsigned int *v13; // rcx
  _QWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF

  memset((void *)a1, 0, 0x28uLL);
  v7 = a1 - 208;
  v8 = *(_BYTE *)(a2 + 8) == 0 ? 2 : 0;
  *(_WORD *)(a1 + 28) = v8;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 8) != 0 )
  {
    v13 = *a3;
    v14[0] = a1 - 208;
    v14[1] = 0LL;
    McTemplateK0phqq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v6, (unsigned int)v14, v7, v8, *v13, *a3[1]);
  }
  v9 = **a3;
  *(_DWORD *)(a1 + 20) = v9;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 4);
  v10 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = -1;
  *(_DWORD *)(a1 + 32) = v10;
  *(_WORD *)(a1 + 30) = 0;
  v11 = **a3;
  *(_DWORD *)(a1 + 16) = v11;
  if ( v11 < v9 )
    *(_DWORD *)(a1 + 16) = 17 * v11 / 0x14;
  *(_DWORD *)(a1 + 20) = v11;
  result = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
