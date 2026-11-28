/*
 * XREFs of ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180485BAC
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804866A0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180486500 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180486534 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoShowFile(HWND *this, const unsigned __int16 *a2)
{
  int v3; // ebx
  const unsigned __int16 *v4; // rdx
  HWND v5; // rcx
  __int64 v6; // rbx
  DWORD SysColor; // eax
  __int64 v8; // rbx
  DWORD v9; // eax
  __int64 *v10; // [rsp+20h] [rbp-E0h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-D8h] BYREF
  int pvParam; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[404]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v14[104]; // [rsp+1D8h] [rbp+D8h] BYREF

  v3 = -2147467259;
  if ( this[14] )
  {
    if ( *((_DWORD *)this + 17) )
    {
      v3 = CRichPreviewBackgroundThreadData::_ResetProcessingEvent((CRichPreviewBackgroundThreadData *)this, a2);
      if ( v3 >= 0 )
      {
        v5 = this[6];
        if ( v5 )
        {
          *(_QWORD *)&Rect.left = 0LL;
          *(_QWORD *)&Rect.right = 0LL;
          GetClientRect(v5, &Rect);
          v3 = (*(__int64 (__fastcall **)(HWND, HWND, tagRECT *))(*(_QWORD *)this[14] + 24LL))(this[14], this[6], &Rect);
          if ( v3 >= 0 )
          {
            if ( (**(__int64 (__fastcall ***)(HWND, GUID *, __int64 **))this[14])(
                   this[14],
                   &GUID_196bf9a5_b346_4ef0_aa1e_5dcdb76768b1,
                   &v10) >= 0 )
            {
              v6 = *v10;
              SysColor = GetSysColor(5);
              (*(void (__fastcall **)(__int64 *, _QWORD))(v6 + 24))(v10, SysColor);
              v8 = *v10;
              v9 = GetSysColor(8);
              (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 40))(v10, v9);
              memset_0(v13, 0, 0x1F4uLL);
              pvParam = 504;
              if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
                (*(void (__fastcall **)(__int64 *, _BYTE *))(*v10 + 32))(v10, v14);
              (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
            }
            v3 = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[14] + 40LL))(this[14]);
          }
        }
        else
        {
          v3 = -2147467259;
        }
        CRichPreviewBackgroundThreadData::_SetProcessingEvent((CRichPreviewBackgroundThreadData *)this, v4);
      }
    }
  }
  PostMessageW(this[3], 0x415u, *((unsigned int *)this + 26), v3);
}
