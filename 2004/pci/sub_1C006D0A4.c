/*
 * XREFs of sub_1C006D0A4 @ 0x1C006D0A4
 * Callers:
 *     sub_1C006C040 @ 0x1C006C040 (sub_1C006C040.c)
 * Callees:
 *     sub_1C00270FC @ 0x1C00270FC (sub_1C00270FC.c)
 *     sub_1C006CD14 @ 0x1C006CD14 (sub_1C006CD14.c)
 *     sub_1C006CEB0 @ 0x1C006CEB0 (sub_1C006CEB0.c)
 *     sub_1C006D5B4 @ 0x1C006D5B4 (sub_1C006D5B4.c)
 *     sub_1C006D7BC @ 0x1C006D7BC (sub_1C006D7BC.c)
 *     sub_1C006D968 @ 0x1C006D968 (sub_1C006D968.c)
 */

__int64 __fastcall sub_1C006D0A4(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v6; // ebx
  int v7; // eax
  HANDLE v8; // rcx
  HANDLE v9; // rdi
  HANDLE KeyHandle[2]; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF

  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)(a3 + 4) = 0;
  *(_DWORD *)(a3 + 16) = 0;
  *(_DWORD *)(a3 + 20) = 0;
  v11 = 0;
  Handle = 0LL;
  KeyHandle[0] = 0LL;
  result = sub_1C006CD14(a1, a2, 1, &v11, &Handle);
  if ( (int)result >= 0 )
  {
    if ( v11 == 2 )
    {
      v6 = sub_1C006D5B4(Handle, L"Properties", 131097LL, KeyHandle);
      ZwClose(Handle);
      if ( v6 < 0 )
      {
        if ( v6 == -1073741772 )
          return 0;
        return (unsigned int)v6;
      }
      v7 = sub_1C006CEB0(KeyHandle[0], a3);
      v8 = KeyHandle[0];
      v6 = v7;
    }
    else
    {
      v9 = Handle;
      if ( *(_QWORD *)(a2 + 48) == -24LL )
      {
        v6 = -1073741670;
      }
      else
      {
        *(_OWORD *)KeyHandle = 0LL;
        v6 = sub_1C00270FC((__int64)KeyHandle, (__int64)L"Class");
        if ( v6 >= 0 )
          v6 = sub_1C006D7BC(v9, (PUNICODE_STRING)KeyHandle);
        if ( v6 >= 0 )
        {
          v11 = 49;
          v6 = sub_1C006D968(v9, L"NoDisplayClass", &v11);
          if ( v6 >= 0 )
            v6 = sub_1C006D968(v9, L"NoUseClass", &v11);
        }
      }
      v8 = v9;
    }
    ZwClose(v8);
    return (unsigned int)v6;
  }
  return result;
}
