/*
 * XREFs of sub_1805764EC @ 0x1805764EC
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 *     sub_180576C1C @ 0x180576C1C (sub_180576C1C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_1801E3FF4 @ 0x1801E3FF4 (sub_1801E3FF4.c)
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 *     sub_1805768B4 @ 0x1805768B4 (sub_1805768B4.c)
 *     sub_180576A60 @ 0x180576A60 (sub_180576A60.c)
 *     sub_180576C1C @ 0x180576C1C (sub_180576C1C.c)
 *     sub_180576DC4 @ 0x180576DC4 (sub_180576DC4.c)
 *     sub_180576F08 @ 0x180576F08 (sub_180576F08.c)
 *     sub_180577080 @ 0x180577080 (sub_180577080.c)
 *     sub_1805770E0 @ 0x1805770E0 (sub_1805770E0.c)
 *     sub_1805771E8 @ 0x1805771E8 (sub_1805771E8.c)
 *     sub_18057754C @ 0x18057754C (sub_18057754C.c)
 */

__int64 __fastcall sub_1805764EC(HMENU a1, HWND a2, __int64 a3, unsigned int a4, _QWORD *hData)
{
  int v8; // ebx
  char v9; // al
  _DWORD *v10; // rdi
  INPUT_MESSAGE_DEVICE_TYPE i; // esi
  __int64 v12; // rax
  LPVOID v13; // rsi
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  int v16; // eax
  unsigned int v17; // eax
  char v19; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+48h] [rbp-B8h] BYREF
  int pvParam; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh]
  int v23[2]; // [rsp+58h] [rbp-A8h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-50h] BYREF
  MENUITEMINFOW v26; // [rsp+C0h] [rbp-40h] BYREF
  tagMENUITEMINFOW v27; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v28[528]; // [rsp+160h] [rbp+60h] BYREF

  *(_QWORD *)v23 = a3;
  v22 = a4 & 2;
  v8 = 1;
  if ( (a4 & 2) == 0 && !(unsigned __int8)sub_1805768B4(a1, a2) )
    return (unsigned int)v8;
  if ( (a4 & 4) == 0 && GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType == IMDT_TOUCH
    || (v19 = 0, (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL) )
  {
    v19 = 1;
  }
  v8 = sub_18057754C(a2, hData);
  v9 = sub_180577080(a4);
  pvParam = 0;
  byte_1806DC158 = v9;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v10 = 0LL;
  for ( i = IMDT_UNAVAILABLE; ; ++i )
  {
    inputMessageSource.deviceType = i;
    if ( v8 < 0 )
      break;
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset(v28, 0, 0x208uLL);
    mii.cch = 260;
    mii.dwTypeData = (LPWSTR)v28;
    if ( GetMenuItemInfoW(a1, i, 1, &mii) )
    {
      v8 = 0;
    }
    else
    {
      v8 = sub_180036360();
      if ( v8 < 0 )
        continue;
    }
    v12 = sub_180576A60(a2);
    v10 = (_DWORD *)v12;
    if ( ((mii.fType & 0x100) == 0 || !mii.dwItemData) && (!v12 || v19 != ((*(_DWORD *)(v12 + 56) & 4) != 0)) )
    {
      v27 = mii;
      v8 = sub_1805771E8(a4 & 1, (unsigned int)&v27, (unsigned int)v28, v23[0], (__int64)hData, v12, a4, (__int64)lpMem);
      if ( v8 >= 0 )
      {
        v13 = lpMem[0];
        v8 = 0;
        *((_DWORD *)lpMem[0] + 18) = pvParam;
        v14 = hData[1];
        if ( v14 != hData[3] || (v8 = sub_1801C0D84((__int64)hData, v14 + 1), v8 >= 0) )
        {
          v15 = (_QWORD *)(*hData + 8 * hData[1]++);
          if ( v15 )
            *v15 = v13;
        }
        if ( v8 < 0 )
        {
          sub_1801E3FF4(v13);
        }
        else
        {
          memset(&v26, 0, sizeof(v26));
          v26.hbmpItem = 0LL;
          v26.hbmpChecked = mii.hbmpChecked;
          v26.hbmpUnchecked = mii.hbmpUnchecked;
          v26.cbSize = 80;
          v26.fMask = 392;
          v26.fType = mii.fType | 0x100;
          if ( !mii.dwItemData )
          {
            v26.fMask = 424;
            v26.dwItemData = (ULONG_PTR)v13;
          }
          v8 = sub_1805770E0(a2);
          if ( v8 >= 0 )
          {
            if ( SetMenuItemInfoW(a1, inputMessageSource.deviceType, 1, &v26) )
            {
              v8 = 0;
LABEL_28:
              if ( mii.hSubMenu )
              {
                if ( v22 )
                  sub_180576C1C((int)mii.hSubMenu, (int)a2);
                else
                  sub_1805764EC((int)mii.hSubMenu, (int)a2, v23[0], a4 | 0x10, hData);
              }
            }
            else
            {
              v8 = sub_180036360();
              if ( v8 >= 0 )
                goto LABEL_28;
            }
          }
          v10 = v13;
          *((_QWORD *)v13 + 10) = hData;
          if ( v19 )
            *((_DWORD *)v13 + 14) |= 4u;
        }
        i = inputMessageSource.deviceType;
      }
    }
    if ( v10 )
    {
      v16 = v10[14];
      if ( i )
        v17 = v16 & 0xFFFFFFFE;
      else
        v17 = v16 | 1;
      v10[14] = v17 & 0xFFFFFFFD;
    }
  }
  if ( v8 != -2147023440 )
    goto LABEL_49;
  if ( !hData[1] )
    goto LABEL_50;
  v8 = 0;
  if ( v10 )
    v10[14] |= 2u;
  if ( (a4 & 0x10) == 0 )
  {
    sub_180576DC4(a1, a2);
LABEL_49:
    if ( v8 < 0 )
LABEL_50:
      sub_180576F08(a1, a2);
  }
  return (unsigned int)v8;
}
