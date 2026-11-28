/*
 * XREFs of sub_18002D0A8 @ 0x18002D0A8
 * Callers:
 *     sub_18002CFB8 @ 0x18002CFB8 (sub_18002CFB8.c)
 *     sub_18002F258 @ 0x18002F258 (sub_18002F258.c)
 * Callees:
 *     sub_18002D17C @ 0x18002D17C (sub_18002D17C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C6740 @ 0x1800C6740 (sub_1800C6740.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

__int64 __fastcall sub_18002D0A8(HANDLE *lpParameter, DWORD dwMilliseconds)
{
  int v4; // eax
  unsigned int v5; // edi
  HANDLE v6; // rcx
  HANDLE Thread; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_18002D17C(lpParameter);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C(retaddr, 869LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v4);
    return v5;
  }
  else
  {
    if ( *((_DWORD *)lpParameter + 21) == (unsigned int)SHCORE_130(58LL) )
      goto LABEL_7;
    if ( *((_BYTE *)lpParameter + 81) )
      goto LABEL_8;
    v6 = lpParameter[7];
    *((_BYTE *)lpParameter + 81) = 1;
    sub_1800C6740(v6);
    Thread = CreateThread(0LL, 0LL, StartAddress, lpParameter, 0, 0LL);
    *((_BYTE *)lpParameter + 81) = Thread != 0LL;
    if ( Thread )
    {
      if ( Thread != (HANDLE)-1LL )
        CloseHandle(Thread);
LABEL_7:
      if ( !*((_BYTE *)lpParameter + 81) )
        return 0LL;
LABEL_8:
      if ( WaitForSingleObject(lpParameter[7], dwMilliseconds) )
        return 2147483658LL;
      return 0LL;
    }
    return sub_1801BB418(retaddr, 899LL, "shell\\shell32\\banners\\datamodel.cpp");
  }
}
