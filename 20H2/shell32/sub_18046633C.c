/*
 * XREFs of sub_18046633C @ 0x18046633C
 * Callers:
 *     sub_18031086C @ 0x18031086C (sub_18031086C.c)
 *     sub_1804654C0 @ 0x1804654C0 (sub_1804654C0.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180301278 @ 0x180301278 (sub_180301278.c)
 *     sub_18046543C @ 0x18046543C (sub_18046543C.c)
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18046633C(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r9
  int v8; // ebx
  __int64 v9; // r15
  DirectUI::Element **v10; // rdi
  const unsigned __int16 **v11; // rsi
  int v12; // ecx
  __int64 v13; // rbx
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // r14
  const unsigned __int16 *ContentString; // rax
  DirectUI::Element *v17; // rbx
  const struct DirectUI::PropertyInfo *v18; // rax
  __int64 v20; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Value *v23; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v24[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[784]; // [rsp+A0h] [rbp-60h] BYREF

  v20 = a3;
  v6 = a2;
  v8 = 0;
  v25[0] = 0;
  v9 = 0LL;
  v10 = (DirectUI::Element **)((char *)a1 + 200);
  v11 = (const unsigned __int16 **)(a5 + 8);
  while ( v8 >= 0 )
  {
    v12 = *((_DWORD *)v11 - 2);
    switch ( v12 )
    {
      case 0:
        goto LABEL_12;
      case 1:
        v8 = DirectUI::Element::SetContentString(*v10, *v11);
        if ( v8 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*v10, -1);
          sub_18007B840(v25, 780LL, (__int64)*v11);
        }
        goto LABEL_21;
      case 2:
        sub_180021464(v6, v24, 0x28u);
        hMem = 0LL;
        LocalFree(0LL);
        v8 = sub_1805219D4(1280LL, *v11, 0LL, 0LL, &hMem);
        if ( v8 >= 0 )
        {
          v8 = DirectUI::Element::SetContentString(*v10, (const unsigned __int16 *)hMem);
          if ( v8 >= 0 )
          {
            DirectUI::Element::SetLayoutPos(*v10, -1);
            sub_18007B840(v25, 780LL, (__int64)hMem);
          }
        }
        LocalFree(hMem);
        goto LABEL_21;
    }
    if ( (unsigned int)(v12 - 3) <= 1 )
    {
      v13 = a3;
      if ( v12 != 3 )
        v13 = a4;
      v14 = (DirectUI::Element *)sub_180301278((__int64)*v10);
      v15 = v14;
      if ( v13 )
      {
        v8 = sub_18046543C(v14, v13);
        if ( v8 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v15, -1);
          v23 = 0LL;
          ContentString = DirectUI::Element::GetContentString(*v10, &v23);
          sub_18007B840(v25, 780LL, (__int64)ContentString);
          sub_1800C5FE4(&v23);
        }
      }
      else
      {
LABEL_12:
        v8 = DirectUI::Element::SetLayoutPos(*v10, -3);
        if ( v8 >= 0 )
        {
          v17 = *v10;
          v18 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
          v8 = DirectUI::Element::RemoveLocalValue(v17, v18);
        }
      }
LABEL_21:
      a3 = v20;
      v6 = a2;
    }
    ++v9;
    ++v10;
    v11 += 2;
    if ( v9 >= 5 )
    {
      if ( v8 >= 0 )
        DirectUI::Element::SetAccName(a1, v25);
      return (unsigned int)v8;
    }
  }
  return (unsigned int)v8;
}
