/*
 * XREFs of sub_18041F384 @ 0x18041F384
 * Callers:
 *     sub_18041F070 @ 0x18041F070 (sub_18041F070.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C4B98 @ 0x1801C4B98 (sub_1801C4B98.c)
 *     sub_18042091C @ 0x18042091C (sub_18042091C.c)
 *     sub_180420A00 @ 0x180420A00 (sub_180420A00.c)
 *     sub_180420B4C @ 0x180420B4C (sub_180420B4C.c)
 *     sub_180420D68 @ 0x180420D68 (sub_180420D68.c)
 *     sub_18042108C @ 0x18042108C (sub_18042108C.c)
 *     sub_1804213A0 @ 0x1804213A0 (sub_1804213A0.c)
 *     sub_1804214C0 @ 0x1804214C0 (sub_1804214C0.c)
 *     sub_180421798 @ 0x180421798 (sub_180421798.c)
 */

__int64 __fastcall sub_18041F384(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        DirectUI::DUIXmlParser *a4,
        int a5,
        int a6,
        __int64 a7)
{
  _QWORD *v7; // r15
  int v11; // eax
  char v12; // bl
  int v13; // ebp
  const unsigned __int16 *v14; // r10
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r8
  int v21; // eax
  struct DirectUI::Element *v23; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24[6]; // [rsp+38h] [rbp-60h] BYREF

  v7 = (_QWORD *)(a1 + 208);
  *(_DWORD *)(a1 + 200) = a5;
  *(_DWORD *)(a1 + 204) = a6;
  sub_1800B6DA8((_QWORD *)(a1 + 208), a7);
  v11 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a2, 0LL);
  v12 = 0;
  v13 = v11;
  if ( v11 >= 0 )
  {
    v14 = 0LL;
    v15 = 1;
    v16 = 0;
    v17 = 0LL;
    while ( v15 != a5 )
    {
      v17 = ++v16;
      v15 = *((_DWORD *)&unk_1805D8DE0 + 4 * v16);
      if ( !v15 )
        goto LABEL_7;
    }
    v14 = (const unsigned __int16 *)*((_QWORD *)&unk_1805D8DE0 + 2 * v17 + 1);
LABEL_7:
    v13 = DirectUI::DUIXmlParser::CreateElement(a4, v14, (struct DirectUI::Element *)a1, 0LL, 0LL, &v23);
    if ( v13 >= 0 )
    {
      v18 = *(unsigned int *)(a1 + 204);
      if ( (int)v18 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)*v7 + 32LL))(*v7, v18, v24);
        if ( v13 >= 0 )
        {
          if ( a5 == 12 )
          {
            sub_1804213A0(a1, v24);
            LOBYTE(v20) = 1;
            sub_1804214C0(a1, v24, v20);
            v12 = 1;
          }
          else
          {
            sub_180420D68(a1, v24);
            sub_1804213A0(a1, v24);
            sub_1804214C0(a1, v24, 0LL);
            sub_180421798(a1, v24);
          }
          LOBYTE(v19) = v12;
          sub_180420B4C(a1, v24, v19);
          sub_1801C4B98(v24);
        }
        goto LABEL_23;
      }
      if ( (_DWORD)v18 != -1 )
      {
        v13 = -2147024809;
        goto LABEL_23;
      }
      if ( a5 == 3 || a5 == 6 || a5 == 8 )
      {
        v21 = sub_180420A00(a1);
      }
      else
      {
        if ( a5 != 9 )
        {
LABEL_23:
          sub_18042091C(a1);
          return (unsigned int)v13;
        }
        v21 = sub_18042108C(a1);
      }
      v13 = v21;
      goto LABEL_23;
    }
  }
  return (unsigned int)v13;
}
