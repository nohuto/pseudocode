/*
 * XREFs of sub_1802CB0E0 @ 0x1802CB0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1802CAA2C @ 0x1802CAA2C (sub_1802CAA2C.c)
 *     sub_1802CAEF4 @ 0x1802CAEF4 (sub_1802CAEF4.c)
 */

__int64 __fastcall sub_1802CB0E0(__int64 a1, int a2, HSTRING a3)
{
  int v5; // eax
  unsigned int v6; // edi
  const WCHAR *v8; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = sub_1802CAA2C();
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = &pszStart;
    if ( a2 )
    {
      if ( a2 == 1 )
        v8 = L"video";
    }
    else
    {
      v8 = L"music";
    }
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v11 = sub_1802CAEF4(v10, StringRawBuffer, v8);
    v12 = v11;
    if ( v11 >= 0 )
    {
      return 0LL;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 77, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v11);
      return v12;
    }
  }
  else
  {
    sub_18006CA9C((int)retaddr, 76, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v5);
    return v6;
  }
}
