/*
 * XREFs of sub_1804290C0 @ 0x1804290C0
 * Callers:
 *     sub_180428A60 @ 0x180428A60 (sub_180428A60.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801CA194 @ 0x1801CA194 (sub_1801CA194.c)
 *     sub_180267BE8 @ 0x180267BE8 (sub_180267BE8.c)
 *     sub_180428BD0 @ 0x180428BD0 (sub_180428BD0.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall sub_1804290C0(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rdx
  void *v6; // rdi
  unsigned __int16 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  bool v11; // cf
  void *v12; // rax
  _DWORD v14[40]; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v15; // [rsp+C0h] [rbp+17h] BYREF
  __int16 v16; // [rsp+C8h] [rbp+1Fh] BYREF

  v4 = 2;
  sub_1801CA194(*(_DWORD *)a1, &v16);
  v5 = 12585LL;
  if ( !*(_DWORD *)(a1 + 24) )
    v5 = 50128LL;
  v6 = (void *)sub_18002B5B4((__int64)hInstance, v5, &v16);
  v8 = sub_180428BD0(a1, (__int64)v6, v7);
  if ( v8 )
  {
    LocalFree(v6);
    v6 = (void *)v8;
  }
  sub_180267BE8(SIID_MEDIABLANKCD, 0x100u, (HICON *)(a1 + 40));
  memset(v14, 0, sizeof(v14));
  v9 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v14[1] = a2;
  v14[0] = 160;
  *(_QWORD *)&v14[3] = hInstance;
  v14[6] = 8;
  if ( v9 )
  {
    v10 = 2;
    *(_QWORD *)&v14[9] = v9;
  }
  else
  {
    v10 = v14[5];
  }
  *(_QWORD *)&v14[11] = 50125LL;
  v14[5] = v10 | 1;
  v11 = *(_DWORD *)(a1 + 24) != 0;
  *(_QWORD *)&v14[37] = a1;
  v12 = *(void **)&v14[13];
  *(_QWORD *)&v14[7] = (-(__int64)v11 & 0xFFFFFFFFFFFFFFCDuLL) + 12611;
  if ( v6 )
    v12 = v6;
  *(_QWORD *)&v14[13] = v12;
  *(_QWORD *)&v14[35] = sub_1804292E0;
  if ( (int)sub_18055B45C(v14, &v15, 0LL, 0LL) >= 0 )
    v4 = v15;
  LocalFree(v6);
  return v4;
}
