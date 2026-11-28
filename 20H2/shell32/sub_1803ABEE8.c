/*
 * XREFs of sub_1803ABEE8 @ 0x1803ABEE8
 * Callers:
 *     sub_1803AC210 @ 0x1803AC210 (sub_1803AC210.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803ABEE8(__int64 a1)
{
  signed int v2; // ebx
  float v3; // xmm1_4
  int *v4; // rax
  int v5; // esi
  int v6; // esi
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbx
  WPARAM v12; // r8
  HWND v13; // rcx
  __int64 v14; // rdx
  tagLASTINPUTINFO v15; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_QWORD *)(a1 + 16) )
  {
    v15.dwTime = 0;
    v15.cbSize = 8;
    v2 = -1;
    if ( GetLastInputInfo(&v15) )
    {
      if ( v15.dwTime >= *(_DWORD *)(a1 + 40) )
        v2 = v15.dwTime - *(_DWORD *)(a1 + 40);
      else
        v2 = 0;
    }
    v3 = (float)*(int *)(a1 + 44);
    v4 = *(int **)(a1 + 16);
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
        v9 = sub_1800A7B40(*(int **)(a1 + 16), v8);
        v10 = v9;
        if ( v7
          && (v7 == -1 || (!*(_DWORD *)(v9 + 32) || v7 > (int)(float)(v3 * 0.89999998)) && v7 <= (int)(float)(v3 * 1.01))
          && (*(_DWORD *)(v9 + 20))-- == 1 )
        {
          v12 = *(unsigned int *)(v9 + 16);
          v13 = *(HWND *)v9;
          v14 = *(unsigned int *)(v9 + 12);
          *(_DWORD *)(v9 + 20) = *(_DWORD *)(v9 + 16) / *(_DWORD *)(a1 + 44);
          if ( v13 )
            PostMessageW(v13, *(_DWORD *)(v9 + 8), v12, (unsigned int)v14);
          else
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v9 + 24) + 24LL))(*(_QWORD *)(v9 + 24), v14);
        }
        *(_DWORD *)(v10 + 32) = 0;
        --v8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    *(_DWORD *)(a1 + 40) = GetTickCount();
  }
}
