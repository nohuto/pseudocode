/*
 * XREFs of sub_180334CDC @ 0x180334CDC
 * Callers:
 *     sub_18032FC60 @ 0x18032FC60 (sub_18032FC60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032E718 @ 0x18032E718 (sub_18032E718.c)
 *     sub_18032E8B4 @ 0x18032E8B4 (sub_18032E8B4.c)
 *     sub_1803304C0 @ 0x1803304C0 (sub_1803304C0.c)
 *     sub_180334EA0 @ 0x180334EA0 (sub_180334EA0.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

__int64 __fastcall sub_180334CDC(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  char v3; // si
  int v6; // ebx
  int v7; // r15d
  int v8; // r13d
  unsigned int v9; // r14d
  __int64 v10; // rcx
  int v11; // eax
  PCWSTR psz2[4]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v15; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v16[10]; // [rsp+60h] [rbp-39h] BYREF
  _DWORD v17[2]; // [rsp+B0h] [rbp+17h] BYREF

  v3 = *(_BYTE *)(a1 + 704);
  *(_BYTE *)(a1 + 704) = v3 | 2;
  v6 = 1;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v9 = 0;
  while ( v6 >= 0 )
  {
    if ( (int)v9 < v8 )
    {
      memset(v16, 0, 0x48uLL);
      v10 = *(_QWORD *)(a1 + 392);
      LODWORD(v16[0]) = 72;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v9, v16, 1LL);
      if ( v6 >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))v16[3])(v16[3], &xmmword_18060F650, &v15);
        if ( v6 >= 0 )
        {
          v6 = sub_18032E718((__int64)psz2, v15 + 24);
          if ( v6 >= 0 )
          {
            if ( !StrCmpIW(a2, psz2[0]) )
            {
              v11 = HIDWORD(v16[0]);
              if ( a3 )
                *a3 = HIDWORD(v16[0]);
              v17[0] = v11;
              v17[1] = v11 + 1;
              sub_180335514(a1, v17);
              sub_180334EA0(a1, &pszStart, 1LL);
              v7 = 1;
              v6 = 0;
            }
            sub_18032E8B4((__int64)psz2);
          }
          sub_1803304C0(v15);
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[3] + 16LL))(v16[3]);
      }
      ++v9;
      if ( !v7 )
        continue;
    }
    if ( v6 >= 0 )
      v6 = v7 == 0;
    break;
  }
  *(_BYTE *)(a1 + 704) &= ~2u;
  *(_BYTE *)(a1 + 704) |= v3 & 2;
  return (unsigned int)v6;
}
