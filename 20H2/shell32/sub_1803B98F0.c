/*
 * XREFs of sub_1803B98F0 @ 0x1803B98F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032E38 @ 0x180032E38 (sub_180032E38.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800FDC7C @ 0x1800FDC7C (sub_1800FDC7C.c)
 *     sub_1803BA558 @ 0x1803BA558 (sub_1803BA558.c)
 *     sub_1803BA7F8 @ 0x1803BA7F8 (sub_1803BA7F8.c)
 *     sub_18055A2D0 @ 0x18055A2D0 (sub_18055A2D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B98F0(__int64 a1, void **a2)
{
  int v4; // esi
  LPVOID v5; // rbx
  void *v6; // rdi
  unsigned int v7; // r8d
  LPVOID lpMem; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    v10 = 0LL;
    if ( sub_180032E38((__int64 *)&v10) )
    {
      v4 = sub_1803BA558(a1, &v10);
      v5 = v10;
      if ( v4 >= 0 )
      {
        lpMem = 0LL;
        if ( sub_180032E38((__int64 *)&lpMem) )
        {
          v4 = sub_1803BA7F8(a1, &lpMem);
          v6 = lpMem;
          if ( v4 >= 0 )
          {
            sub_18055A2D0((_DWORD)v5, (_DWORD)lpMem, 4, (unsigned int)sub_1803B96C0, (__int64)sub_1803B96E0, 0LL);
            if ( v5 )
              v7 = *(_DWORD *)v5;
            else
              v7 = 0;
            v4 = sub_1800FDC7C(*(_QWORD *)(a1 + 48), *((_QWORD *)v5 + 1), v7, a2);
          }
          if ( v6 )
          {
            sub_1800A7830(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180025B20, 0LL);
            v6 = 0LL;
          }
        }
        else
        {
          v4 = -2147287032;
          v6 = lpMem;
        }
        if ( v6 )
        {
          sub_1800A7830(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
          sub_1800B0EB0(0LL);
        }
      }
      if ( v5 )
      {
        sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180025B20, 0LL);
        v5 = 0LL;
      }
    }
    else
    {
      v4 = -2147287032;
      v5 = v10;
    }
    if ( v5 )
    {
      sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      sub_1800B0EB0(0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
