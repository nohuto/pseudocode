/*
 * XREFs of sub_1803BCE38 @ 0x1803BCE38
 * Callers:
 *     sub_1803BF540 @ 0x1803BF540 (sub_1803BF540.c)
 * Callees:
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1803BC5D0 @ 0x1803BC5D0 (sub_1803BC5D0.c)
 *     sub_1803BDF3C @ 0x1803BDF3C (sub_1803BDF3C.c)
 *     sub_1803BF0C0 @ 0x1803BF0C0 (sub_1803BF0C0.c)
 *     sub_1803BF398 @ 0x1803BF398 (sub_1803BF398.c)
 */

__int64 (__fastcall *__fastcall sub_1803BCE38(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  unsigned int v5; // ebx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, __int64); // rdi
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  __int64 v14; // r8
  HWND v15; // rcx
  LPARAM v16; // rbx

  v5 = 0;
  v9 = 0LL;
  if ( a3 == 61 )
  {
    sub_1803BC5D0(a1);
    v11 = 61;
    goto LABEL_36;
  }
  if ( a3 != 256 )
  {
    if ( a3 == 512 )
    {
      if ( *(_QWORD *)(a1 + 248) != a5 )
        v9 = sub_1800C5678(a2, 0x200u, a4, a5);
      *(_QWORD *)(a1 + 248) = a5;
      return v9;
    }
    if ( a3 != 514 )
    {
      if ( a3 == 522 )
      {
        v12 = 0LL;
        v13 = a4 & 0xFFFFFFFFFFFFFFF7uLL;
        if ( (a4 & 8) == 0 )
          v13 = a4;
        LOBYTE(v12) = SWORD1(v13) > 0;
        if ( !(unsigned int)sub_1803BDF3C(a1, v12) )
        {
          v10 = a5;
          v14 = v13;
          v11 = 522;
          return sub_1800C5678(a2, v11, v14, v10);
        }
        return 0LL;
      }
      else
      {
        v10 = a5;
        if ( a3 != 533 )
        {
          v11 = a3;
LABEL_37:
          v14 = a4;
          return sub_1800C5678(a2, v11, v14, v10);
        }
        if ( a5 )
        {
          v11 = 533;
          goto LABEL_37;
        }
      }
      return v9;
    }
    if ( *(_DWORD *)(a1 + 204) )
    {
      *(_DWORD *)(a1 + 200) = 1;
      v15 = *(HWND *)(a1 + 48);
LABEL_34:
      DestroyWindow(v15);
      return v9;
    }
    v11 = 514;
LABEL_36:
    v10 = a5;
    goto LABEL_37;
  }
  if ( !*(_DWORD *)(a1 + 256) )
  {
    SendMessageW(*(HWND *)(a1 + 48), 0x127u, 0x30002uLL, 0LL);
    *(_DWORD *)(a1 + 256) = 1;
  }
  if ( a4 > 0x28 )
    return v9;
  if ( (_DWORD)a4 == 13 || (_DWORD)a4 == 27 )
  {
    v15 = *(HWND *)(a1 + 48);
    *(_DWORD *)(a1 + 200) = 1;
    goto LABEL_34;
  }
  if ( (unsigned int)a4 > 0x20 )
  {
    if ( (unsigned int)a4 <= 0x22 )
    {
      LOBYTE(v5) = a4 == 33;
      return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))sub_1803BF0C0(a1, v5);
    }
    if ( (unsigned int)a4 <= 0x24 )
    {
      v16 = a4 != 36 ? 0xA0 : 0;
      SendMessageW(*(HWND *)(a1 + 56), 0x405u, 1uLL, v16);
      sub_1803BF398(a1, (unsigned int)v16, 0LL, 0LL);
      return v9;
    }
    if ( !(unsigned int)sub_1803BDF3C(a1, a4 - 38 <= 1) )
    {
      v11 = 256;
      goto LABEL_36;
    }
  }
  return v9;
}
