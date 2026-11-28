/*
 * XREFs of ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18040A024
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18039FF70 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080070 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x1803A5CE0 (-_SetItemPosition@CListViewHost@@AEAAXHHH@Z.c)
 */

__int64 __fastcall CLegacyViewState::_SyncPositions(HDPA *this, struct CListViewHost *a2)
{
  int v2; // eax
  unsigned int v5; // r12d
  __int64 v6; // rcx
  bool v7; // sf
  int v8; // eax
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int v10; // ecx
  unsigned int v11; // eax
  HWND v12; // rcx
  LPARAM v13; // rdi
  unsigned int v14; // r13d
  int v15; // eax
  INT_PTR v16; // rdi
  __int64 v17; // rbp
  int *Ptr; // rax
  int *v19; // rsi
  _WORD *v20; // r15
  int v22; // [rsp+30h] [rbp-68h] BYREF
  LPARAM v23; // [rsp+38h] [rbp-60h]
  int v24; // [rsp+40h] [rbp-58h] BYREF
  __int64 v25; // [rsp+48h] [rbp-50h] BYREF

  v2 = *((_DWORD *)a2 + 246);
  v5 = 0;
  if ( (v2 & 1) == 0 )
    goto LABEL_7;
  if ( (v2 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)a2 + 108);
    if ( !v6 || (v7 = (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 752LL))(v6, &v22) < 0, v8 = v22, v7) )
      v8 = 0;
    if ( v8 > 1 )
    {
LABEL_7:
      v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 111);
      v25 = 0LL;
      if ( (**v9)(v9, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v25) >= 0 )
      {
        v10 = *this ? *(_DWORD *)*this : 0;
        if ( v10 > 0 )
        {
          v5 = 1;
          CListViewHost::_SetRedraw(a2, 0);
          v11 = SendMessageW(*((HWND *)a2 + 103), 0x1037u, 0LL, 0LL);
          v12 = (HWND)*((_QWORD *)a2 + 103);
          v13 = v11;
          v14 = v11;
          v23 = v11;
          SendMessageW(v12, 0x1036u, 0LL, v11 & 0xFEF7FFFF);
          if ( *this )
            v15 = *(_DWORD *)*this;
          else
            v15 = 0;
          if ( v15 > 0 )
          {
            v16 = 0LL;
            v17 = (unsigned int)v15;
            do
            {
              Ptr = (int *)g_pfn_DPA_GetPtr(*this, v16);
              v19 = Ptr;
              if ( Ptr )
              {
                v20 = (_WORD *)((char *)Ptr + *((unsigned __int16 *)Ptr + 4) + 8);
                LOWORD(v22) = *v20;
                *v20 = 0;
                if ( (*(int (__fastcall **)(__int64, int *, _QWORD, int *))(*(_QWORD *)v25 + 56LL))(
                       v25,
                       Ptr + 2,
                       0LL,
                       &v24) >= 0 )
                {
                  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 111) + 48LL))(
                    *((_QWORD *)a2 + 111),
                    (char *)a2 + 880);
                  CListViewHost::_SetItemPosition(a2, (unsigned int)v24, *v19, v19[1]);
                }
                *v20 = v22;
              }
              ++v16;
              --v17;
            }
            while ( v17 );
            v13 = v23;
          }
          if ( (v14 & 0x1080000) != 0 )
            SendMessageW(*((HWND *)a2 + 103), 0x1036u, 0LL, v13);
          CListViewHost::_SetRedraw(a2, 1);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
    }
  }
  return v5;
}
