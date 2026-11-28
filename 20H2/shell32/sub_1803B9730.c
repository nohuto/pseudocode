/*
 * XREFs of sub_1803B9730 @ 0x1803B9730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032E38 @ 0x180032E38 (sub_180032E38.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800FDE70 @ 0x1800FDE70 (sub_1800FDE70.c)
 *     sub_1803BA428 @ 0x1803BA428 (sub_1803BA428.c)
 *     sub_1803BA6BC @ 0x1803BA6BC (sub_1803BA6BC.c)
 *     sub_18055A2D0 @ 0x18055A2D0 (sub_18055A2D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B9730(__int64 a1, void **a2)
{
  __int64 v4; // rdi
  int v5; // esi
  LPVOID v6; // rbx
  void *v7; // rdi
  unsigned int v8; // edx
  LPVOID lpMem; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    v11 = 0LL;
    if ( sub_180032E38((__int64 *)&v11) )
    {
      v4 = a1 - 16;
      v5 = sub_1803BA428(a1 - 16, &v11);
      v6 = v11;
      if ( v5 >= 0 )
      {
        lpMem = 0LL;
        if ( sub_180032E38((__int64 *)&lpMem) )
        {
          v5 = sub_1803BA6BC(v4, &lpMem);
          v7 = lpMem;
          if ( v5 >= 0 )
          {
            sub_18055A2D0((_DWORD)v6, (_DWORD)lpMem, 4, (unsigned int)sub_1803B96C0, (__int64)sub_1803B96E0, 0LL);
            if ( v6 )
              v8 = *(_DWORD *)v6;
            else
              v8 = 0;
            v5 = sub_1800FDE70(*((_QWORD *)v6 + 1), v8, a2);
          }
          if ( v7 )
          {
            sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180025B20, 0LL);
            v7 = 0LL;
          }
        }
        else
        {
          v5 = -2147287032;
          v7 = lpMem;
        }
        if ( v7 )
        {
          sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
          sub_1800B0EB0(0LL);
        }
      }
      if ( v6 )
      {
        sub_1800A7830(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180025B20, 0LL);
        v6 = 0LL;
      }
    }
    else
    {
      v5 = -2147287032;
      v6 = v11;
    }
    if ( v6 )
    {
      sub_1800A7830(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      sub_1800B0EB0(0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
