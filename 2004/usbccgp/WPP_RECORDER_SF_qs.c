/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x1C0009030
 * Callers:
 *     UsbcDbgBreak @ 0x1C00135A4 (UsbcDbgBreak.c)
 *     GetDeviceText @ 0x1C0027540 (GetDeviceText.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C0029898 (ChangeParentD3ColdStateLocked.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qs(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int a3,
        unsigned __int16 a4,
        __int64 a5,
        char a6,
        const char *a7)
{
  const char *v7; // rdi
  unsigned __int64 v10; // rsi
  unsigned int v11; // r14d
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  char *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rcx
  const char *v20; // rdx
  int v21; // [rsp+20h] [rbp-48h]

  v7 = a7;
  v10 = (unsigned __int64)a3 >> 16;
  v11 = a2;
  v13 = -1LL;
  v14 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v10 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v14, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v17 = (char *)WPP_GLOBAL_Control + 80 * v10;
    if ( (unsigned __int8)v17[41] >= a2 )
    {
      if ( a7 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( a7[v18] );
        v19 = v18 + 1;
      }
      else
      {
        v19 = 5LL;
      }
      v20 = a7;
      if ( !a7 )
        v20 = "NULL";
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, char *, __int64, const char *, __int64, _QWORD))&WPP_MAIN_CB.ActiveThreadCount)(
        *((_QWORD *)v17 + 3),
        43LL,
        a5,
        a4,
        &a6,
        8LL,
        v20,
        v19,
        0LL);
    }
  }
  if ( v7 )
  {
    do
      ++v13;
    while ( v7[v13] );
    v15 = v13 + 1;
  }
  else
  {
    v15 = 5LL;
    v7 = "NULL";
  }
  LOWORD(v21) = a4;
  return WppAutoLogTrace(a1, v11, a3, a5, v21, &a6, 8LL, v7, v15, 0LL);
}
