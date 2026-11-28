/*
 * XREFs of ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x1800492F0
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x180049210 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     ?v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z @ 0x1805254F0 (-v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051C17C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ImageList_GetIconSize @ 0x18052FF84 (ImageList_GetIconSize.c)
 */

void __fastcall CMenuToolbarBase::v_CalcWidth(CMenuToolbarBase *this, int *a2, int *a3)
{
  int v3; // r12d
  int v4; // edi
  int *v5; // r13
  int *v6; // r14
  bool v7; // zf
  int v9; // eax
  __int64 v10; // rcx
  LONG v11; // ebx
  HDC DC; // rax
  HDC v13; // r15
  void *v14; // r13
  LRESULT v15; // rax
  int v16; // r12d
  int v17; // r14d
  LONG right; // r13d
  unsigned int ButtonCmd; // eax
  WPARAM v20; // rbx
  HWND v21; // rcx
  UINT format; // ebx
  struct _IMAGELIST *v23; // rax
  HWND v24; // rcx
  int v25; // ebx
  int v26; // ecx
  HGDIOBJ v28; // [rsp+40h] [rbp-C0h]
  LPARAM lParam; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  WCHAR *v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  int cy; // [rsp+80h] [rbp-80h] BYREF
  tagRECT rc; // [rsp+88h] [rbp-78h] BYREF
  __int64 pvParam; // [rsp+98h] [rbp-68h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  WCHAR chText[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *a2;
  v4 = 0;
  *a2 = 0;
  v5 = a3;
  *a3 = 0;
  v6 = a2;
  v7 = (*((_BYTE *)this + 120) & 2) == 0;
  cy = v3;
  if ( !v7 )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( v10 )
    {
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = 0;
        DC = GetDC(*((HWND *)this + 2));
        v13 = DC;
        if ( DC )
        {
          v28 = SelectObject(DC, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 40LL));
          v14 = v28;
          if ( v28 )
          {
            v15 = SendMessageW(*((HWND *)this + 2), 0x418u, 0LL, 0LL);
            *(_QWORD *)&rc.left = v15;
            v16 = 0;
            if ( (int)v15 > 0 )
            {
              v17 = v15;
              right = 0;
              do
              {
                ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v16);
                v20 = (int)ButtonCmd;
                if ( *((_DWORD *)this + 15) != ButtonCmd
                  && ((*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0
                   || ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                         this,
                         ButtonCmd) & 0x400) == 0) )
                {
                  v21 = (HWND)*((_QWORD *)this + 2);
                  v33 = chText;
                  v32 = 0LL;
                  v34 = 260LL;
                  lParam = 0x200000030LL;
                  v31 = 0LL;
                  if ( (int)SendMessageW(v21, 0x43Fu, v20, (LPARAM)&lParam) >= 0 )
                  {
                    *(_QWORD *)&rc.left = 0LL;
                    format = 1060;
                    *(_QWORD *)&rc.right = 0LL;
                    if ( (*(unsigned int (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 248LL))(this) )
                      format = 3108;
                    DrawTextW(v13, chText, -1, &rc, format);
                    if ( rc.right > right )
                      right = rc.right;
                  }
                }
                ++v16;
              }
              while ( v16 < v17 );
              v6 = a2;
              v11 = right;
              v14 = v28;
            }
            SelectObject(v13, v14);
            v3 = cy;
          }
          ReleaseDC(*((HWND *)this + 2), v13);
          v5 = a3;
        }
        v23 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 2), 0x431u, 0LL, 0LL);
        if ( v23 )
        {
          cy = 0;
          ImageList_GetIconSize(v23, v6, &cy);
          v24 = (HWND)*((_QWORD *)this + 2);
          if ( *((_DWORD *)this + 13) == 1 )
          {
            SendMessageW(v24, 0x457u, 0LL, 262148LL);
            *v6 += 3 * GetSystemMetrics(45);
          }
          else
          {
            SendMessageW(v24, 0x457u, 0LL, 4LL);
            *v6 += 10;
          }
        }
        pvParam = 0LL;
        v38 = 0LL;
        v25 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 12LL)
            + *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 16LL)
            + v11;
        if ( SystemParametersInfoA(0x30u, 0, &pvParam, 0) )
          v4 = ((int)v38 - (int)pvParam) / 3;
        if ( v25 >= v4 )
          v25 = v4;
        v26 = v25 + *v6 + 8;
        *v6 = v26;
        *v5 = v26;
      }
    }
  }
  v9 = *v6;
  if ( *v6 <= *((_DWORD *)this + 22) )
    v9 = *((_DWORD *)this + 22);
  if ( v9 <= v3 )
    v9 = v3;
  *v6 = v9;
}
