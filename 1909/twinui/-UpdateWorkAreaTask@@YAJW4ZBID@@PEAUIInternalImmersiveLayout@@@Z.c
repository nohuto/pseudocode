/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800229B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run @ 0x18008E040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___--Run.c)
 * Callees:
 *     McTemplateU0qdddddddd @ 0x180022C84 (McTemplateU0qdddddddd.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UpdateWorkAreaTask(int a1, __int64 *a2)
{
  signed int v4; // ebx
  bool v5; // si
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int i; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+60h] [rbp-39h] BYREF
  int v18; // [rsp+68h] [rbp-31h] BYREF
  __int64 v19; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v20; // [rsp+78h] [rbp-21h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-19h] BYREF
  int v22; // [rsp+90h] [rbp-9h] BYREF
  int v23; // [rsp+94h] [rbp-5h]
  int v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+9Ch] [rbp+3h]
  RECT rc; // [rsp+A0h] [rbp+7h] BYREF
  RECT rcSrc; // [rsp+B0h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_LayoutManager_Update_Start);
  v4 = (*(__int64 (__fastcall **)(__int64 *, RECT *))(*a2 + 72))(a2, &rcSrc);
  if ( v4 >= 0 )
  {
    v5 = a1 == 0;
    v6 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 88))(a2);
    if ( v7 )
    {
      do
      {
        v8 = *a2;
        v17 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, unsigned __int64, __int64 *))(v8 + 96))(a2, v6, &v17) >= 0 )
        {
          if ( v5 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 96LL))(v17) == a1 )
          {
            v5 = 1;
            CopyRect(&rcDst, &rcSrc);
            v19 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 64LL))(v17, &v19) >= 0 )
            {
              (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
              for ( i = 0; (int)i < v18; ++i )
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v19 + 32LL))(v19, i, &v20) >= 0
                  && (*(int (__fastcall **)(__int64 *, _QWORD, RECT *))(*a2 + 64))(a2, v20, &rc) >= 0
                  && !IsRectEmpty(&rc) )
                {
                  IntersectRect(&rcDst, &rcDst, &rc);
                }
              }
            }
            LOBYTE(v9) = !a1 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 96LL))(v17) == a1;
            if ( ((*(unsigned __int8 (__fastcall **)(__int64, tagRECT *, __int64))(*(_QWORD *)v17 + 40LL))(
                    v17,
                    &rcDst,
                    v9)
               || !a1)
              && !IsRectEmpty(&rcSrc) )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 88LL))(v17);
            }
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 56LL))(v17, &v22);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 96LL))(v17);
              McTemplateU0qdddddddd(v13, v12, v11, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom, v22, v23, v24, v25);
            }
            v14 = v19;
            if ( v19 )
            {
              v19 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          else
          {
            v5 = 0;
          }
        }
        v15 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        ++v6;
      }
      while ( v6 < v7 );
    }
    v4 = !v5 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_LayoutManager_Update_Stop);
  return (unsigned int)v4;
}
