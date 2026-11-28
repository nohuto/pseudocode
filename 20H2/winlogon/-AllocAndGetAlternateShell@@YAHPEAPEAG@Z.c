/*
 * XREFs of ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x14006EE3C
 * Callers:
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140075020 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     RegValChoice_Close @ 0x14008883C (RegValChoice_Close.c)
 *     RegValChoice_GetAndCompareRegValues @ 0x14008886C (RegValChoice_GetAndCompareRegValues.c)
 *     RegValChoice_GetHighestValue @ 0x1400889E0 (RegValChoice_GetHighestValue.c)
 *     RegValChoice_Open @ 0x140088B20 (RegValChoice_Open.c)
 */

__int64 __fastcall AllocAndGetAlternateShell(unsigned __int16 **a1)
{
  void *v2; // rsi
  unsigned int v3; // ebx
  int v4; // r14d
  void *lpData; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  int v13; // [rsp+20h] [rbp-A8h]
  DWORD v14; // [rsp+28h] [rbp-A0h]
  LPVOID v15; // [rsp+68h] [rbp-60h] BYREF
  LPVOID v16; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v17[5]; // [rsp+78h] [rbp-50h] BYREF
  size_t Size; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+E0h] [rbp+18h] BYREF
  DWORD Type; // [rsp+E8h] [rbp+20h] BYREF

  v17[0] = 0LL;
  v2 = 0LL;
  v16 = 0LL;
  Type = 1;
  LODWORD(v19) = 0;
  v3 = 0;
  v4 = 0;
  *a1 = 0LL;
  LODWORD(Size) = 520;
  lpData = WLAlloc(0x208uLL);
  v15 = lpData;
  if ( lpData )
  {
    v2 = WLAlloc((unsigned int)Size);
    v16 = v2;
    if ( v2 )
    {
      memset_0(lpData, 0, (unsigned int)Size);
      memset_0(v2, 0, (unsigned int)Size);
      v3 = RegValChoice_Open(v7, v6, v17);
      if ( v3 )
      {
        v4 = 1;
        if ( (unsigned int)RegValChoice_GetAndCompareRegValues(
                             v9,
                             v8,
                             v10,
                             v11,
                             v13,
                             v14,
                             &Type,
                             (LPBYTE)lpData,
                             (LPBYTE)v2,
                             (__int64)&Size,
                             (__int64)&v19) )
        {
          v3 = 0;
        }
        else if ( (_DWORD)v19 )
        {
          LODWORD(Size) = 520;
          if ( (unsigned int)RegValChoice_GetHighestValue(v17, &Type, lpData, &Size) )
            v3 = 0;
        }
      }
    }
  }
  if ( v3 )
  {
    *a1 = (unsigned __int16 *)lpData;
    lpData = 0LL;
    v15 = 0LL;
  }
  if ( v4 )
    RegValChoice_Close(v17);
  if ( lpData )
    UHHeapFree(&v15);
  if ( v2 )
    UHHeapFree(&v16);
  if ( !v3
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
  }
  return v3;
}
