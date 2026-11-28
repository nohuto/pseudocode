/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x180231FF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run @ 0x180231CE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qdddddddd @ 0x1802326C4 (McTemplateU0qdddddddd.c)
 */

__int64 __fastcall UpdateWorkAreaTask(int a1, __int64 a2)
{
  signed int v4; // ebx
  bool v5; // si
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // r8
  unsigned int i; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // ecx
  __int64 v15; // [rsp+60h] [rbp-39h] BYREF
  int v16; // [rsp+68h] [rbp-31h] BYREF
  __int64 v17; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v18; // [rsp+78h] [rbp-21h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-19h] BYREF
  int v20; // [rsp+90h] [rbp-9h] BYREF
  int v21; // [rsp+94h] [rbp-5h]
  int v22; // [rsp+98h] [rbp-1h]
  int v23; // [rsp+9Ch] [rbp+3h]
  RECT rc; // [rsp+A0h] [rbp+7h] BYREF
  RECT rcSrc; // [rsp+B0h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveShell_LayoutManager_Update_Start);
  v4 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)a2 + 72LL))(a2, &rcSrc);
  if ( v4 >= 0 )
  {
    v5 = a1 == 0;
    v6 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2);
    if ( v7 )
    {
      do
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)a2 + 96LL))(a2, v6, &v15) >= 0
          && (v5 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 96LL))(v15) == a1) )
        {
          v5 = 1;
          CopyRect(&rcDst, &rcSrc);
          v17 = 0LL;
          v8 = v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v17) >= 0 )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
            for ( i = 0; (int)i < v16; ++i )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v17 + 32LL))(v17, i, &v18) >= 0
                && (*(int (__fastcall **)(__int64, _QWORD, RECT *))(*(_QWORD *)a2 + 64LL))(a2, v18, &rc) >= 0
                && !IsRectEmpty(&rc) )
              {
                IntersectRect(&rcDst, &rcDst, &rc);
              }
            }
          }
          LOBYTE(v9) = !a1 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 96LL))(v15) == a1;
          if ( ((*(unsigned __int8 (__fastcall **)(__int64, tagRECT *, __int64))(*(_QWORD *)v15 + 40LL))(
                  v15,
                  &rcDst,
                  v9)
             || !a1)
            && !IsRectEmpty(&rcSrc) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 88LL))(v15);
          }
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 56LL))(v15, &v20);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 96LL))(v15);
            McTemplateU0qdddddddd(v13, v12, v11, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom, v20, v21, v22, v23);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        ++v6;
      }
      while ( v6 < v7 );
    }
    v4 = !v5 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveShell_LayoutManager_Update_Stop);
  return (unsigned int)v4;
}
