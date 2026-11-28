/*
 * XREFs of ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x18019F708
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18019F8AC (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x18019F990 (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x1801A0720 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 *     ?v_IsModified@CCalendarControl@@EEAAHXZ @ 0x1801A0D40 (-v_IsModified@CCalendarControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CCalendarControl::_GetDates(
        CCalendarControl *this,
        struct _SYSTEMTIME *a2,
        struct _SYSTEMTIME *a3,
        int *a4)
{
  int v8; // edi
  int v9; // r12d
  int v10; // ebp
  HWND v11; // rcx
  struct _SYSTEMTIME v12; // xmm1
  struct _SYSTEMTIME v13; // xmm0
  HWND v14; // rcx
  int v15; // eax
  struct _SYSTEMTIME v16; // xmm0
  LPARAM lParam[2]; // [rsp+20h] [rbp-78h] BYREF
  struct _SYSTEMTIME v19; // [rsp+30h] [rbp-68h]

  v8 = -2147467259;
  v9 = 0;
  v10 = 1;
  if ( *((_DWORD *)this + 34) <= 1u )
  {
    v14 = (HWND)*((_QWORD *)this + 15);
    if ( v14 )
    {
      v15 = SendMessageW(v14, 0x1001u, 0LL, (LPARAM)a2);
      if ( !v15 )
      {
        v8 = 0;
LABEL_23:
        if ( a3 )
        {
          if ( *((_DWORD *)this + 24) || !*((_DWORD *)this + 83) )
            v16 = *a2;
          else
            v16 = (struct _SYSTEMTIME)*((_OWORD *)this + 22);
          *a3 = v16;
        }
        goto LABEL_29;
      }
      if ( v15 != 1 )
        v10 = -2147467259;
      v8 = v10;
    }
    else
    {
      if ( !*((_DWORD *)this + 82) )
        goto LABEL_29;
      v8 = 0;
      *a2 = *((struct _SYSTEMTIME *)this + 21);
    }
    if ( v8 < 0 )
      goto LABEL_29;
    goto LABEL_23;
  }
  memset_0(lParam, 0, 0x20uLL);
  v11 = (HWND)*((_QWORD *)this + 15);
  if ( v11 )
  {
    if ( !SendMessageW(v11, 0x1005u, 0LL, (LPARAM)lParam) )
      goto LABEL_29;
    v12 = v19;
    v13 = *(struct _SYSTEMTIME *)lParam;
  }
  else
  {
    if ( !*((_DWORD *)this + 82) )
      goto LABEL_29;
    v13 = (struct _SYSTEMTIME)*((_OWORD *)this + 21);
    v12 = *(struct _SYSTEMTIME *)((char *)this + (*((_DWORD *)this + 83) != 0 ? 0x10 : 0) + 336);
  }
  *a2 = v13;
  if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
  {
    *(_QWORD *)&a2->wHour = 0LL;
    v9 = 1;
  }
  v8 = 0;
  if ( a3 )
  {
    *a3 = v12;
    if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
    {
      *(_DWORD *)&a3->wHour = 3866647;
      *(_DWORD *)&a3->wSecond = 65470523;
    }
  }
LABEL_29:
  if ( a4 )
    *a4 = v9;
  return (unsigned int)v8;
}
