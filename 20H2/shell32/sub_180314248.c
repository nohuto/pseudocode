/*
 * XREFs of sub_180314248 @ 0x180314248
 * Callers:
 *     sub_180307740 @ 0x180307740 (sub_180307740.c)
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180305340 @ 0x180305340 (sub_180305340.c)
 *     sub_180309BD0 @ 0x180309BD0 (sub_180309BD0.c)
 *     sub_18045314C @ 0x18045314C (sub_18045314C.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180314248(__int64 a1, __int64 a2, char *a3)
{
  char v6; // bl
  char v7; // bp
  char v8; // r14
  unsigned int v9; // r12d
  __int64 v10; // rdx
  void **v11; // r15
  void *v12; // rax
  void *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  bool v18; // al
  __int64 (__fastcall *v20)(char *); // [rsp+20h] [rbp-48h] BYREF
  _QWORD v21[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 (__fastcall *v22)(char *); // [rsp+70h] [rbp+8h] BYREF
  __int64 (__fastcall *v23)(char *); // [rsp+80h] [rbp+18h] BYREF
  __int64 (__fastcall *v24)(char *); // [rsp+88h] [rbp+20h] BYREF

  v21[0] = a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
  v6 = 0;
  v7 = 0;
  if ( !**(_QWORD **)(a1 + 528) )
    goto LABEL_35;
  v8 = 0;
  v9 = 3;
  if ( sub_180305340(*(DirectUI::Element **)a2)
    && (v22 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, sub_180021BE4((_QWORD *)(a2 + 8), &v22))
    || (v23 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate,
        v11 = (void **)(a2 + 8),
        sub_180021BE4((_QWORD *)(a2 + 8), &v23))
    || *(_DWORD *)(a2 + 20) == 2
    && ((v12 = *v11, *v11 == off_1806D43A8)
     || v12 == off_1806D43B0
     || v12 == off_1806D43B8
     || (v24 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, sub_180021BE4((_QWORD *)(a2 + 8), &v24))) )
  {
LABEL_34:
    v6 = sub_1803044BC((__int64)v21, v10, v9);
    goto LABEL_35;
  }
  v13 = *v11;
  if ( *v11 == off_1806D4388 )
  {
    v7 = 1;
    if ( *(_QWORD *)a2 != *(_QWORD *)(a1 + 152) )
      goto LABEL_35;
    goto LABEL_34;
  }
  if ( v13 == off_1806D4390 )
  {
    *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 216);
    *(_BYTE *)(a2 + 52) = 1;
    v14 = *(_QWORD *)(a1 + 528);
    v15 = *(_QWORD *)(v14 + 8);
    if ( v15 )
    {
      *(_BYTE *)(v15 + 96) = 0;
      *(_QWORD *)(*(_QWORD *)(v14 + 8) + 88LL) = 0LL;
    }
    v7 = 1;
    goto LABEL_35;
  }
  if ( v13 != off_1806D4398 )
  {
    v20 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( !sub_180021BE4((_QWORD *)(a2 + 8), &v20) || (unsigned __int8)sub_18045314C() )
      goto LABEL_35;
    v9 = 5;
    goto LABEL_34;
  }
  if ( (*(_BYTE *)(a2 + 40) || ((*(_DWORD *)(a2 + 44) - 13) & 0xFFFFFFFD) != 0)
    && (v16 = *(_QWORD *)(a2 + 32), (v17 = *(_QWORD *)(*(_QWORD *)(a1 + 528) + 8LL)) != 0)
    && v16 )
  {
    if ( *(_BYTE *)(v17 + 96) )
    {
      v18 = *(_QWORD *)(v17 + 88) != v16;
      v10 = 1LL;
    }
    else
    {
      v10 = 1LL;
      v18 = 1;
    }
    if ( v18 )
      v8 = 1;
  }
  else
  {
    v10 = 1LL;
  }
  v7 = 1;
  if ( v8 )
    goto LABEL_34;
LABEL_35:
  *a3 = v6;
  sub_180309BD0((volatile signed __int32 *)a1);
  return v7;
}
