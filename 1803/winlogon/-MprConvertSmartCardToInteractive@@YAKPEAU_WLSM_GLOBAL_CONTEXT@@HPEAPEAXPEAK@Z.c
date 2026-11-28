/*
 * XREFs of ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x14002A764
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002ABAC (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x14005D940 (WlSecureDesktop_midl_user_allocate.c)
 */

__int64 __fastcall MprConvertSmartCardToInteractive(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        int a2,
        void **a3,
        unsigned int *a4)
{
  __int64 v6; // rdi
  unsigned __int32 v7; // ebx
  __int64 v8; // rsi
  void *v9; // rdx
  _WORD *v10; // r12
  int *v11; // r13
  int v12; // edi
  __int64 v13; // r8
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // edx
  unsigned int v18; // r15d
  __int64 v19; // rbx
  __int64 v20; // rax
  __int16 v21; // ax
  __int64 v22; // r15
  void *v23; // rdx
  __int16 v24; // r14
  __int64 v25; // r15
  __int64 v26; // rdx
  __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rax
  DWORD cbData; // [rsp+34h] [rbp-64h] BYREF
  BYTE Data[4]; // [rsp+38h] [rbp-60h] BYREF
  int v33; // [rsp+3Ch] [rbp-5Ch]
  HKEY hKey; // [rsp+40h] [rbp-58h] BYREF
  __int64 v35; // [rsp+48h] [rbp-50h]
  __int64 v36; // [rsp+50h] [rbp-48h]
  void *Src; // [rsp+58h] [rbp-40h]
  DWORD Type; // [rsp+A8h] [rbp+10h] BYREF
  void **v39; // [rsp+B0h] [rbp+18h]
  unsigned int *v40; // [rsp+B8h] [rbp+20h]

  v40 = a4;
  v39 = a3;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids);
  }
  v35 = 0LL;
  hKey = 0LL;
  Type = 0;
  *(_DWORD *)Data = 0;
  cbData = 4;
  if ( a2 )
    v6 = *((_QWORD *)a1 + 4);
  else
    v6 = *((_QWORD *)a1 + 3);
  v7 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\Notify",
         0,
         0x20019u,
         &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, L"SmartCardLogonNotify", 0LL, &Type, Data, &cbData);
    if ( !v7 && Type == 4 && cbData == 4 && *(_DWORD *)Data )
    {
      v8 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
      if ( v8 )
      {
        v9 = *(void **)(v6 + 88);
        Src = v9;
        if ( v9 )
        {
          v10 = *(_WORD **)(v6 + 104);
          if ( v10 )
          {
            v11 = *(int **)(v8 + 16);
            if ( v11 )
            {
              v12 = *v11;
              if ( ((*v11 - 6) & 0xFFFFFFFD) != 0 )
              {
                if ( ((v12 - 13) & 0xFFFFFFFD) != 0 )
                  goto LABEL_48;
                v13 = v7 + 40;
              }
              else
              {
                v13 = 8LL;
              }
              v36 = v13;
              v14 = -1LL;
              v15 = -1LL;
              do
                ++v15;
              while ( v10[v15] );
              v16 = -1LL;
              do
                ++v16;
              while ( *((_WORD *)v9 + v16) );
              v17 = *(unsigned __int16 *)((char *)v11 + v13) + 2 * (v16 + v15);
              if ( v12 == 6 || (v18 = 64, v12 == 13) )
                v18 = 56;
              v33 = v17 + v18;
              v19 = WlSecureDesktop_midl_user_allocate(v17 + v18);
              v35 = v19;
              if ( v19 )
              {
                v20 = -1LL;
                do
                  ++v20;
                while ( v10[v20] );
                v21 = 2 * v20;
                *(_WORD *)(v19 + 8) = v21;
                *(_WORD *)(v19 + 10) = v21;
                *(_QWORD *)(v19 + 16) = v18;
                memcpy_0((void *)(v18 + v19), v10, *(unsigned __int16 *)(v19 + 8));
                v22 = *(unsigned __int16 *)(v19 + 8) + v18;
                v23 = Src;
                do
                  ++v14;
                while ( *((_WORD *)Src + v14) );
                v24 = 2 * v14;
                *(_WORD *)(v19 + 24) = v24;
                *(_WORD *)(v19 + 26) = v24;
                *(_QWORD *)(v19 + 32) = (unsigned int)v22;
                memcpy_0((void *)(v22 + v19), v23, *(unsigned __int16 *)(v19 + 24));
                v25 = *(unsigned __int16 *)(v19 + 24) + (unsigned int)v22;
                v26 = v36;
                v27 = *(_WORD *)((char *)v11 + v36);
                *(_WORD *)(v19 + 40) = v27;
                *(_WORD *)(v19 + 42) = v27;
                *(_QWORD *)(v19 + 48) = (unsigned int)v25;
                memcpy_0(
                  (void *)(v25 + v19),
                  (const void *)(*(_QWORD *)(v8 + 16) + *(_QWORD *)((char *)v11 + v26 + 8)),
                  *(unsigned __int16 *)(v19 + 40));
                if ( v12 == 6 || v12 == 13 )
                {
                  *(_DWORD *)v19 = 2;
                }
                else if ( v12 == 8 || v12 == 15 )
                {
                  *(_DWORD *)v19 = 7;
                  v28 = *(_QWORD *)(v8 + 16);
                  if ( v12 == 8 )
                    v29 = *(_QWORD *)(v28 + 40);
                  else
                    v29 = *(_QWORD *)(v28 + 72);
                  *(_QWORD *)(v19 + 56) = v29;
                }
                *v39 = *(void **)(v8 + 16);
                *(_QWORD *)(v8 + 16) = v19;
                *v40 = *(_DWORD *)(v8 + 8);
                *(_DWORD *)(v8 + 8) = v33;
                v35 = 0LL;
                v7 = 0;
              }
              else
              {
                v7 = 14;
              }
            }
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids);
    }
  }
LABEL_48:
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
