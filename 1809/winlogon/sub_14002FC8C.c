/*
 * XREFs of sub_14002FC8C @ 0x14002FC8C
 * Callers:
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 * Callees:
 *     sub_14001AEE0 @ 0x14001AEE0 (sub_14001AEE0.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_1400365F0 @ 0x1400365F0 (sub_1400365F0.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_1400703F0 @ 0x1400703F0 (sub_1400703F0.c)
 *     sub_1400706C4 @ 0x1400706C4 (sub_1400706C4.c)
 *     sub_140070E9C @ 0x140070E9C (sub_140070E9C.c)
 *     sub_140073840 @ 0x140073840 (sub_140073840.c)
 */

__int64 __fastcall sub_14002FC8C(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _DWORD *a6, _DWORD *a7)
{
  int v8; // r12d
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 result; // rax
  _LUID *v15; // rax
  _LUID *v16; // rbx
  void *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // r12d
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rdi
  unsigned __int16 v27; // ax
  unsigned int v28; // r15d
  char *v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // [rsp+20h] [rbp-E0h]
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  _LUID SourceLuid; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v36[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+270h] [rbp+170h] BYREF
  _WORD Src[264]; // [rsp+480h] [rbp+380h] BYREF

  v8 = a2;
  *a7 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 1 || !(unsigned __int8)sub_140035200(a1, a2) )
  {
    if ( (unsigned __int8)sub_14003615C(a1) )
    {
      v33 = 0LL;
      result = WinStationGetUserCredentials(&v33);
      if ( (_DWORD)result )
        return result;
      v17 = (void *)sub_140033404(*(unsigned int *)(v33 + 8));
      if ( !v17 )
      {
        WinStationFreeUserCredentials(v33);
        return 14LL;
      }
      v18 = v33;
      *(_OWORD *)a5 = *(_OWORD *)v33;
      *(_QWORD *)(a5 + 16) = v17;
      memcpy(v17, *(const void **)(v18 + 16), *(unsigned int *)(v18 + 8));
      WinStationFreeUserCredentials(v33);
    }
    else
    {
      memset(Src, 0, 0x208uLL);
      memset(v36, 0, 0x208uLL);
      memset(Name, 0, 0x208uLL);
      result = sub_1400706C4();
      if ( (_DWORD)result )
        return result;
      if ( !(unsigned int)sub_1400703F0(Name, v32, v36)
        && (!(unsigned __int8)sub_1400365F0()
         || !(unsigned int)MinCredGetLogonCredentials(Name, 260LL, &v33, Src, 260, v36, 260)) )
      {
        return 13LL;
      }
      v19 = -1LL;
      v20 = -1LL;
      do
        ++v20;
      while ( Name[v20] );
      v21 = -1LL;
      do
        ++v21;
      while ( v36[v21] );
      v22 = v21 + v20;
      do
        ++v19;
      while ( Src[v19] );
      v23 = 2 * (v19 + v22) + 70;
      v24 = sub_140033404(v23);
      v25 = v24;
      if ( !v24 )
        return 14LL;
      v26 = v24 + 64;
      v27 = sub_140073840(Name, (void *)(v24 + 64));
      v28 = *(unsigned __int16 *)(v25 + 26) + 64;
      v29 = (char *)(v27 + v26);
      *(_QWORD *)(v25 + 32) = 64LL;
      if ( (_DWORD)v33 )
      {
        v29 += (unsigned __int16)sub_140073840(Src, v29);
        v30 = v28;
        v28 += *(unsigned __int16 *)(v25 + 10);
      }
      else
      {
        *(_DWORD *)(v25 + 8) = 0;
        v30 = 0LL;
      }
      *(_QWORD *)(v25 + 16) = v30;
      if ( v36[0] )
      {
        sub_140073840(v36, v29);
        v31 = v28;
      }
      else
      {
        *(_DWORD *)(v25 + 40) = 0;
        v31 = 0LL;
      }
      *(_QWORD *)(v25 + 48) = v31;
      *(_DWORD *)v25 = 2;
      *(_DWORD *)(a5 + 8) = v23;
      *(_QWORD *)(a5 + 16) = v25;
    }
    if ( a6 )
      *a6 = 0;
    return 0LL;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v10 + 88)
    && !*(_DWORD *)(*(_QWORD *)(a1 + 16) + 236LL)
    && (unsigned int)sub_14003615C(v11) )
  {
    LODWORD(v33) = 0;
    SourceLuid = 0LL;
    result = WinStationGetRestrictedLogonInfo(&v33, &SourceLuid);
    if ( (_DWORD)result )
      return result;
    if ( (_DWORD)v33 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 300LL) = 1;
      v15 = (_LUID *)sub_140033404(64LL);
      v16 = v15;
      if ( v15 )
      {
        v15->LowPart = 84;
        RtlCopyLuid(v15 + 7, &SourceLuid);
        *(_DWORD *)(a5 + 8) = 64;
        *(_QWORD *)(a5 + 16) = v16;
        if ( a6 )
          *a6 = 0;
        return 0LL;
      }
      return 14LL;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 240LL) && !(unsigned int)sub_140070E9C(a1, a5) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 340LL) = 1;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 64LL, &unk_14008B430);
    }
    return 0LL;
  }
  v35 = 0LL;
  v13 = sub_14001AEE0(v8, a3, v12, a5, a6, &v35);
  if ( !v13 )
    *a7 = 1;
  if ( v35 )
    sub_140038BF0(v35);
  return v13;
}
