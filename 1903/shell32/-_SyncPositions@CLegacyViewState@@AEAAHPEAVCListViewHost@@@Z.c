/*
 * XREFs of ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047BB00
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800BF700 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180079FEC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  __int64 v17; // rsi
  int *Ptr; // rax
  int *v19; // r15
  _WORD *v20; // rbp
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  int v25; // [rsp+30h] [rbp-68h] BYREF
  LPARAM v26; // [rsp+38h] [rbp-60h]
  unsigned int v27; // [rsp+40h] [rbp-58h] BYREF
  __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  _DWORD v29[2]; // [rsp+50h] [rbp-48h] BYREF

  v2 = *((_DWORD *)a2 + 246);
  v5 = 0;
  if ( (v2 & 1) == 0 )
    goto LABEL_7;
  if ( (v2 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)a2 + 108);
    if ( !v6 || (v7 = (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 752LL))(v6, &v25) < 0, v8 = v25, v7) )
      v8 = 0;
    if ( v8 > 1 )
    {
LABEL_7:
      v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 111);
      v28 = 0LL;
      if ( (**v9)(v9, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v28) >= 0 )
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
          v26 = v11;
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
                LOWORD(v25) = *v20;
                *v20 = 0;
                if ( (*(int (__fastcall **)(__int64, int *, _QWORD, unsigned int *))(*(_QWORD *)v28 + 56LL))(
                       v28,
                       Ptr + 2,
                       0LL,
                       &v27) >= 0 )
                {
                  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 111) + 48LL))(
                    *((_QWORD *)a2 + 111),
                    (char *)a2 + 880);
                  v21 = v19[1];
                  v22 = *v19;
                  *((_DWORD *)a2 + 210) |= 1u;
                  v29[1] = v21;
                  v23 = *((_QWORD *)a2 + 108);
                  v29[0] = v22;
                  (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v23 + 368LL))(v23, v27, v29);
                }
                *v20 = v25;
              }
              ++v16;
              --v17;
            }
            while ( v17 );
            v13 = v26;
          }
          if ( (v14 & 0x1080000) != 0 )
            SendMessageW(*((HWND *)a2 + 103), 0x1036u, 0LL, v13);
          CListViewHost::_SetRedraw(a2, 1);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
    }
  }
  return v5;
}
