/*
 * XREFs of sub_18007A9A0 @ 0x18007A9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_18007AC04 @ 0x18007AC04 (sub_18007AC04.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007A9A0(__int64 a1, const PROPERTYKEY *a2, const PROPVARIANT *a3)
{
  LPVOID *v6; // rcx
  HRESULT v7; // esi
  int v8; // ebx
  HANDLE v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  ATOM v12; // ax
  __int64 v13; // rbx
  __int64 v14; // rax
  WPARAM v15; // rbx
  HWND v16; // rax
  UINT v17; // edx
  __int64 v19; // rax
  WPARAM v20; // rbx
  HWND v21; // rax
  void *v22; // rdx
  _BYTE v23[16]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR psz[56]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+B0h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  v6 = *(LPVOID **)(a1 + 48);
  if ( v6 )
  {
    sub_180069B90(v6);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  v7 = PSStringFromPropertyKey(a2, psz, 0x32u);
  if ( v7 >= 0 )
  {
    v7 = PropVariantToString(a3, String, 0x104u);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v9 = RemovePropW(*(HWND *)(a1 + 24), psz);
      if ( v9 != (HANDLE)4026531840LL && (_WORD)v9 )
      {
        v8 = 1;
        GlobalDeleteAtom((ATOM)v9);
      }
      v7 = 0;
      if ( a3->vt )
      {
        if ( a3->vt == 1 )
        {
          v13 = 4026531840LL;
        }
        else
        {
          v12 = GlobalAddAtomW(String);
          v13 = v12;
          if ( !v12 )
            return (unsigned int)sub_180036360();
        }
        if ( SetPropW(*(HWND *)(a1 + 24), psz, (HANDLE)v13) )
        {
          if ( !*(_BYTE *)(a1 + 96) || a2->pid != 5 )
            goto LABEL_37;
          v14 = *(_QWORD *)&a2->fmtid.Data1 - 0x4B399F799F4C2855LL;
          if ( *(_QWORD *)&a2->fmtid.Data1 == 0x4B399F799F4C2855LL )
            v14 = *(_QWORD *)a2->fmtid.Data4 + 0xC2A1ED22B1E2F58LL;
          if ( v14 || a3->vt == 1 )
          {
LABEL_37:
            if ( !(unsigned int)sub_18007C2F8(a2, &unk_1805F6BE8) || a3->vt == 1 )
              goto LABEL_22;
            v15 = *(_QWORD *)(a1 + 24);
            v16 = (HWND)sub_18007AC04(a1);
            v17 = 1121;
          }
          else
          {
            v15 = *(_QWORD *)(a1 + 24);
            v16 = (HWND)sub_18007AC04(a1);
            v17 = 1099;
          }
          PostMessageW(v16, v17, v15, 0LL);
LABEL_22:
          if ( (qword_1806DA480 & 1) == 0 )
            return (unsigned int)v7;
          v22 = &unk_180622E60;
LABEL_40:
          sub_1800C9170(v10, v22, v11, 1LL, v23);
          return (unsigned int)v7;
        }
        if ( v13 != 4026531840LL )
          GlobalDeleteAtom(v13);
        return (unsigned int)sub_180036360();
      }
      if ( *(_BYTE *)(a1 + 96) && a2->pid == 5 )
      {
        v19 = *(_QWORD *)&a2->fmtid.Data1 - 0x4B399F799F4C2855LL;
        if ( *(_QWORD *)&a2->fmtid.Data1 == 0x4B399F799F4C2855LL )
          v19 = *(_QWORD *)a2->fmtid.Data4 + 0xC2A1ED22B1E2F58LL;
        if ( !v19 && v8 )
        {
          v20 = *(_QWORD *)(a1 + 24);
          v21 = (HWND)sub_18007AC04(a1);
          PostMessageW(v21, 0x44Bu, v20, 0LL);
        }
      }
      if ( (qword_1806DA480 & 1) != 0 )
      {
        v22 = &unk_180621F30;
        goto LABEL_40;
      }
    }
  }
  return (unsigned int)v7;
}
