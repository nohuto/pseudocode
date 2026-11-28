/*
 * XREFs of CreateMultipartUserClassKey @ 0x1801043A4
 * Callers:
 *     BaseRegSetValueInternal @ 0x1800947AC (BaseRegSetValueInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x1800262C4 (Wow64NtCreateKey.c)
 *     BaseRegReleaseKeySemantics @ 0x180029920 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x1800299B0 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18010417C (BaseRegMapClassOnAccessDenied.c)
 */

__int64 __fastcall CreateMultipartUserClassKey(HANDLE KeyHandle, _QWORD *a2)
{
  _QWORD *v2; // r12
  int v4; // esi
  unsigned int v5; // r14d
  __int64 result; // rax
  int v7; // edi
  HANDLE v8; // r15
  HANDLE v9; // r13
  bool v10; // zf
  const wchar_t *Buffer; // rbx
  const wchar_t *v12; // rcx
  wchar_t *v13; // rax
  int v14; // r9d
  __int64 v15; // rax
  __int16 v16; // ax
  void *v17; // r12
  int v18; // eax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v22; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING v23; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v24; // [rsp+80h] [rbp-80h]
  __int16 v25; // [rsp+88h] [rbp-78h] BYREF
  const wchar_t *v26; // [rsp+90h] [rbp-70h]
  UNICODE_STRING Source; // [rsp+98h] [rbp-68h] BYREF
  __int128 v28; // [rsp+A8h] [rbp-58h] BYREF
  __int16 *v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+C0h] [rbp-40h]
  __int128 v31; // [rsp+C8h] [rbp-38h]
  _BYTE v32[400]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = a2;
  v24 = a2;
  memset_0(v32, 0, 0x182uLL);
  v21[0] = 0LL;
  v4 = 0;
  v21[1] = 0x18200000000LL;
  v5 = 1;
  *(_QWORD *)&Source.Length = 0LL;
  Source.Buffer = 0LL;
  v21[2] = v32;
  Handle = 0LL;
  v20 = 1;
  result = BaseRegGetKeySemantics(KeyHandle, &Source, (int *)v21);
  if ( (int)result >= 0 )
  {
    v23.Buffer = 0LL;
    v7 = BaseRegMapClassOnAccessDenied((__int64)v21, &Handle, &v23, &v20, 0LL);
    BaseRegReleaseKeySemantics((__int64)v21);
    if ( v7 >= 0 )
    {
      v8 = Handle;
      v9 = 0LL;
      v10 = Handle == KeyHandle;
      Buffer = v23.Buffer;
      v12 = v23.Buffer;
      if ( !v10 )
        v9 = Handle;
      v22 = v9;
      while ( 1 )
      {
        v13 = wcschr(v12, 0x5Cu);
        if ( !v13 )
          break;
        ++v5;
        v12 = v13 + 1;
      }
      if ( v5 )
      {
        while ( 1 )
        {
          if ( *Buffer != 92 || v4 == v5 - 1 )
          {
            v26 = Buffer;
            if ( v4 == v5 - 1 )
            {
              v15 = -1LL;
              do
                ++v15;
              while ( Buffer[v15] );
              v16 = 2 * v15;
            }
            else
            {
              v16 = 2 * (wcschr(Buffer, 0x5Cu) - Buffer);
            }
            v25 = v16;
            v17 = v9;
            LODWORD(v28) = 48;
            *((_QWORD *)&v28 + 1) = v8;
            v30 = 64;
            v29 = &v25;
            v31 = 0LL;
            v18 = Wow64NtCreateKey(&v22, 0x2000000u, &v28, v14, 0LL, 0, 0LL, 0LL);
            v9 = v22;
            v7 = v18;
            v8 = v22;
            if ( v17 )
              NtClose(v17);
            if ( v7 < 0 )
            {
LABEL_22:
              v2 = v24;
              Handle = v8;
              break;
            }
            Buffer = wcschr(Buffer, 0x5Cu) + 1;
          }
          else
          {
            ++Buffer;
          }
          if ( ++v4 >= v5 )
            goto LABEL_22;
        }
      }
      if ( v23.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23.Buffer);
        v8 = Handle;
      }
      if ( v7 >= 0 )
        *v2 = v8;
    }
    return (unsigned int)v7;
  }
  return result;
}
