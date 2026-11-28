/*
 * XREFs of sub_1800CAEF4 @ 0x1800CAEF4
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1800CA484 @ 0x1800CA484 (sub_1800CA484.c)
 *     sub_1800D53A8 @ 0x1800D53A8 (sub_1800D53A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18026111C @ 0x18026111C (sub_18026111C.c)
 */

__int64 __fastcall sub_1800CAEF4(__int64 a1, WPARAM a2, LPARAM a3)
{
  IUnknown *v5; // rbx
  HWND v6; // rcx

  if ( (unsigned __int16)a2 == 34172 )
  {
LABEL_12:
    v6 = *(HWND *)(a1 + 224);
    if ( v6 )
      SendMessageW(v6, 0x111u, a2, a3);
    return 0LL;
  }
  if ( (unsigned __int16)a2 == 40964 )
  {
    PostMessageW(*(HWND *)(a1 + 224), 0x556u, 0LL, 0LL);
    return 0LL;
  }
  if ( (unsigned __int16)a2 != 40999 )
  {
    if ( (unsigned __int16)a2 != 41008 && (unsigned __int16)a2 != 41093 )
    {
      if ( (unsigned __int16)a2 == 41504 )
      {
        sub_1800CA484(a1);
        IUnknown_Exec(*(_QWORD *)(a1 + 152), 0LL, 22LL);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  v5 = (IUnknown *)((a1 + 16) & -(__int64)(a1 != 0));
  if ( (unsigned int)sub_1800D53A8(v5) )
    sub_18026111C(v5);
  return 0LL;
}
