/*
 * XREFs of sub_18040DE58 @ 0x18040DE58
 * Callers:
 *     sub_1800D3470 @ 0x1800D3470 (sub_1800D3470.c)
 *     sub_18040BA60 @ 0x18040BA60 (sub_18040BA60.c)
 * Callees:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040ABAC @ 0x18040ABAC (sub_18040ABAC.c)
 *     sub_18040E818 @ 0x18040E818 (sub_18040E818.c)
 *     sub_180514BB8 @ 0x180514BB8 (sub_180514BB8.c)
 */

__int64 __fastcall sub_18040DE58(__int64 *a1, __int64 a2, int a3, __int64 a4)
{
  __int64 result; // rax
  int v7; // esi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HWND v16; // rax
  HWND Window; // r8
  int v18; // edx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( *((_DWORD *)a1 + 85) )
    return result;
  *((_DWORD *)a1 + 85) = 1;
  v7 = *(_DWORD *)(a2 + 244);
  if ( !a3 )
  {
    ((void (*)(void))sub_18040E818)();
    (*(void (__fastcall **)(__int64 *, __int64))(*a1 + 360))(a1, a2);
LABEL_29:
    sub_18040ABAC(a2, 0, 0LL);
    v19 = StrToID(L"PreviewSaveMetadata");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v19);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    goto LABEL_31;
  }
  v8 = a3 - 1;
  if ( !v8 )
    goto LABEL_29;
  v9 = v8 - 1;
  if ( !v9 )
  {
    (*(void (__fastcall **)(__int64 *))(*a1 + 360))(a1);
LABEL_26:
    Window = 0LL;
    v18 = 0;
LABEL_27:
    sub_18040ABAC(a2, v18, (__int64)Window);
    goto LABEL_31;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    sub_18040ABAC(a2, 2, 0LL);
    if ( *(_DWORD *)(a2 + 244) == 2 && v7 != 2 )
      sub_18040E818(a1);
    goto LABEL_31;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v7 != 1 )
      goto LABEL_31;
    goto LABEL_26;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
      sub_180514BB8(0LL, a1[27], a1[36], 0LL, 0, a4, 0LL);
    goto LABEL_31;
  }
  if ( !v7 )
  {
    v13 = a1[31];
    if ( v13 )
    {
      sub_18040ABAC(v13, 0, 0LL);
      a1[31] = 0LL;
    }
    v14 = a1[32];
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 248);
      if ( v15 )
        v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
      else
        v16 = 0LL;
      Window = GetWindow(v16, 2u);
    }
    else
    {
      Window = 0LL;
    }
    v18 = 1;
    goto LABEL_27;
  }
LABEL_31:
  result = *(unsigned int *)(a2 + 244);
  if ( a2 != a1[31] || (_DWORD)result == 1 )
  {
    if ( v7 != 1 && (_DWORD)result == 1 )
      a1[31] = a2;
  }
  else
  {
    a1[31] = 0LL;
  }
  if ( a2 != a1[32] || (_DWORD)result == 2 )
  {
    if ( v7 != 2 && (_DWORD)result == 2 )
      a1[32] = a2;
  }
  else
  {
    a1[32] = 0LL;
  }
  *((_DWORD *)a1 + 85) = 0;
  if ( *((_DWORD *)a1 + 76) )
    return sub_180025DEC((__int64)a1);
  return result;
}
