/*
 * XREFs of sub_1805867F4 @ 0x1805867F4
 * Callers:
 *     sub_180586988 @ 0x180586988 (sub_180586988.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180586C08 @ 0x180586C08 (sub_180586C08.c)
 */

__int64 __fastcall sub_1805867F4(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  unsigned __int64 v5; // rbx
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // edi
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0LL;
  v10 = 0xFFFFLL;
  if ( a2[6] )
  {
    while ( 1 )
    {
      v11 = sub_18007F59C(a2, v5, &v14);
      v12 = v11;
      if ( v11 < 0 )
        break;
      if ( *(_DWORD *)(a1 + 40) == *(_DWORD *)(v14 + 40)
        && *(_DWORD *)(a1 + 44) == *(_DWORD *)(v14 + 44)
        && !(unsigned __int8)sub_180586C08(a3, a4, v5) )
      {
        v10 = v5;
        goto LABEL_7;
      }
      if ( ++v5 >= a2[6] )
        goto LABEL_7;
    }
    sub_18006CA9C(
      (int)retaddr,
      77,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
      v11);
    return v12;
  }
  else
  {
LABEL_7:
    *a5 = v10;
    return 0LL;
  }
}
