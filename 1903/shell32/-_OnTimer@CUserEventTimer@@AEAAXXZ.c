/*
 * XREFs of ?_OnTimer@CUserEventTimer@@AEAAXXZ @ 0x1803785D4
 * Callers:
 *     ?s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180378900 (-s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CUserEventTimer::_OnTimer(CUserEventTimer *this)
{
  signed int v2; // ebx
  float v3; // xmm1_4
  int *v4; // rax
  int v5; // esi
  int v6; // esi
  __int64 v7; // rbp
  INT_PTR v8; // r14
  unsigned int *Ptr; // rax
  unsigned int *v10; // rbx
  WPARAM v12; // r8
  HWND v13; // rcx
  __int64 v14; // rdx
  tagLASTINPUTINFO v15; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    v15.dwTime = 0;
    v15.cbSize = 8;
    v2 = -1;
    if ( GetLastInputInfo(&v15) )
    {
      if ( v15.dwTime >= *((_DWORD *)this + 10) )
        v2 = v15.dwTime - *((_DWORD *)this + 10);
      else
        v2 = 0;
    }
    v3 = (float)*((int *)this + 11);
    v4 = (int *)*((_QWORD *)this + 2);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = v2;
      v8 = v6;
      do
      {
        Ptr = (unsigned int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v8);
        v10 = Ptr;
        if ( v7
          && (v7 == -1 || (!Ptr[8] || v7 > (int)(float)(v3 * 0.89999998)) && v7 <= (int)(float)(v3 * 1.01))
          && Ptr[5]-- == 1 )
        {
          v12 = Ptr[4];
          v13 = *(HWND *)Ptr;
          v14 = Ptr[3];
          Ptr[5] = Ptr[4] / *((_DWORD *)this + 11);
          if ( v13 )
            PostMessageW(v13, Ptr[2], v12, (unsigned int)v14);
          else
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)Ptr + 3) + 24LL))(*((_QWORD *)Ptr + 3), v14);
        }
        v10[8] = 0;
        --v8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    *((_DWORD *)this + 10) = GetTickCount();
  }
}
