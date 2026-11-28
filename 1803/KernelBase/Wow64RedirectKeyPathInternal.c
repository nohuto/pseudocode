/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x1800519A8
 * Callers:
 *     ConstructKernelKeyPath @ 0x180031860 (ConstructKernelKeyPath.c)
 * Callees:
 *     LookupRedirectionNode @ 0x180051DC0 (LookupRedirectionNode.c)
 *     PathReplaceGreedy @ 0x180051F90 (PathReplaceGreedy.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64RedirectKeyPathInternal(
        __int64 a1,
        const UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        unsigned __int16 a6)
{
  unsigned __int16 *v9; // r12
  unsigned __int16 v10; // cx
  __int16 v11; // ax
  __int16 v12; // cx
  int MaximumLength; // ebx
  int v14; // edi
  WCHAR *Heap; // rax
  NTSTATUS appended; // r12d
  unsigned __int16 v17; // bx
  int Buffer; // r13d
  __int16 v19; // di
  unsigned __int16 v20; // r15
  char v21; // r11
  __int64 v22; // rax
  __int64 v23; // r14
  int v24; // edx
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int16 v27; // bx
  unsigned __int16 v28; // dx
  int v29; // r13d
  char v30; // dl
  unsigned __int16 v31; // r8
  int v32; // r15d
  char v33; // al
  unsigned __int16 v34; // di
  unsigned __int16 v35; // r9
  __int16 v36; // r10
  __int16 v37; // dx
  PUNICODE_STRING v38; // r8
  unsigned __int16 *v39; // rdx
  __int16 v40; // r9
  __int16 v42; // r8
  char v43; // [rsp+30h] [rbp-49h]
  char v44[3]; // [rsp+31h] [rbp-48h] BYREF
  unsigned __int16 v45; // [rsp+34h] [rbp-45h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v47; // [rsp+48h] [rbp-31h]
  UNICODE_STRING Source; // [rsp+50h] [rbp-29h] BYREF
  PUNICODE_STRING Destination; // [rsp+60h] [rbp-19h]
  __int16 v50; // [rsp+68h] [rbp-11h]
  __int16 v51; // [rsp+6Ah] [rbp-Fh]

  Destination = a3;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  *(_DWORD *)(a4 + 8) = 0;
  if ( ((a5 - 256) & 0xFFFFFEFF) != 0 )
    return 3221225485LL;
  switch ( a6 )
  {
    case 0x14Cu:
      v9 = (unsigned __int16 *)&Wowx86NodeString;
      break;
    case 0x1C4u:
      v9 = (unsigned __int16 *)&WowArmNodeString;
      break;
    case 0x8664u:
      v9 = (unsigned __int16 *)&WowAmd64NodeString;
      break;
    case 0xAA64u:
      v9 = (unsigned __int16 *)&WowArm64NodeString;
      break;
    default:
      return 3221225485LL;
  }
  v10 = *v9;
  v11 = a2->Length / *v9;
  v47 = v9;
  if ( v10 > 0x18u )
    v12 = v10 - 24;
  else
    v12 = 24 - v10;
  MaximumLength = a2->MaximumLength;
  v14 = (unsigned __int16)(v11 * v12);
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v14 + MaximumLength));
  DestinationString.Length = 0;
  DestinationString.MaximumLength = v14 + MaximumLength;
  DestinationString.Buffer = Heap;
  if ( !Heap )
    return 3221225495LL;
  RtlCopyUnicodeString(&DestinationString, a2);
  appended = PathReplaceGreedy(v9, &Wowx86NodeString, &DestinationString);
  if ( appended >= 0 )
  {
    v17 = 1;
    Buffer = (int)DestinationString.Buffer;
    v19 = 0;
    v20 = DestinationString.Length >> 1;
    v21 = 0;
    v50 = 0;
    v43 = 0;
    if ( !a1 )
      goto LABEL_19;
    while ( 1 )
    {
      v22 = LookupRedirectionNode(a1, Buffer, v20, (unsigned int)&v45, (__int64)v44);
      v23 = v22;
      if ( !v22 )
        break;
      v20 -= v45;
      v19 += v45;
      Buffer += 2 * v45;
      v24 = *(_DWORD *)(v22 + 36);
      if ( (v24 & 2) != 0 )
      {
        *(&v50 + v17) = v19;
      }
      else
      {
        if ( (v24 & 4) == 0 )
          goto LABEL_13;
        *(&v50 + v17) = v19 - 12;
      }
      v25 = (unsigned int)v17 + 1;
      v17 += 2;
      *(&v50 + v25) = v19;
LABEL_13:
      v21 = v24 & 1;
      v43 = v24 & 1;
      if ( (v24 & 8) != 0 )
        *(_DWORD *)(a4 + 8) |= 1u;
      a1 = *(_QWORD *)(v23 + 8);
      if ( !a1 )
      {
        *(_DWORD *)(a4 + 8) |= 0x400u;
        v43 = v24 & 1;
        goto LABEL_19;
      }
    }
    v21 = v43;
    if ( v44[0] )
      *(_DWORD *)(a4 + 8) |= 0x400u;
LABEL_19:
    v26 = v17;
    v27 = v17 + 1;
    *(&v50 + v26) = DestinationString.Length >> 1;
    v28 = 2;
    if ( v27 <= 2u )
    {
LABEL_22:
      v29 = a5;
    }
    else
    {
      while ( *((_WORD *)&Destination + v28 + 3) == *(&v50 + v28) )
      {
        v28 += 2;
        if ( v28 >= v27 )
          goto LABEL_22;
      }
      *(_DWORD *)(a4 + 8) |= 0xA00u;
      v29 = 512;
    }
    v30 = *(_BYTE *)a4;
    v31 = 2;
    v32 = v27 - 2;
    if ( v32 > 2 )
    {
      do
      {
        if ( *((_WORD *)&Destination + v31 + 3) != *(&v50 + v31) )
          v30 = 1;
        v31 += 2;
      }
      while ( v31 < v32 );
    }
    *(_BYTE *)a4 = v30;
    if ( v21 && v29 == 512 )
    {
      if ( v27 > 2u && *((_WORD *)&Destination + v27 + 1) == *((_WORD *)&Destination + v27 + 2) )
      {
        *(_BYTE *)a4 = 1;
        v30 = 1;
      }
      v33 = v30;
    }
    else
    {
      v33 = v30;
      if ( v27 > 2u )
      {
        v42 = *((_WORD *)&Destination + v27 + 2);
        if ( *((_WORD *)&Destination + v27 + 1) != v42 )
        {
          v33 = v30;
          if ( v42 != *((_WORD *)&Destination + v27 + 3) )
          {
            *(_BYTE *)a4 = 1;
            v33 = 1;
          }
        }
      }
    }
    if ( v33 )
    {
      v34 = 1;
      if ( v27 > 1u )
      {
        while ( 1 )
        {
          v35 = *((_WORD *)&Destination + v34 + 3);
          v36 = *(&v50 + v34);
          v37 = v36 - v35;
          if ( v34 == 1 )
            goto LABEL_40;
          if ( v34 != 2 )
          {
            if ( v34 == 3 )
              goto LABEL_40;
            if ( v34 != 4 )
              break;
          }
          if ( v21 )
          {
            if ( v34 == v32 && v29 == 512 )
            {
              *(_DWORD *)&Source.Length = 1572888;
              Source.Buffer = L"\\WOW6432Node";
              goto LABEL_41;
            }
          }
          else if ( v36 == *((_WORD *)&Destination + v27 + 3) )
          {
            goto LABEL_40;
          }
LABEL_43:
          if ( ++v34 >= v27 )
            goto LABEL_44;
        }
        if ( v34 == 5 )
        {
LABEL_40:
          Source.MaximumLength = 2 * v37;
          Source.Length = 2 * v37;
          Source.Buffer = &DestinationString.Buffer[v35];
        }
LABEL_41:
        appended = RtlAppendUnicodeStringToString(Destination, &Source);
        if ( appended < 0 )
          goto LABEL_45;
        v21 = v43;
        goto LABEL_43;
      }
LABEL_44:
      v38 = Destination;
      v39 = v47;
      v40 = 2 * v51;
      *(_WORD *)(a4 + 2) = 2 * v51;
      *(_WORD *)(a4 + 4) = v38->Length - v40;
      appended = PathReplaceGreedy(&Wowx86NodeString, v39, v38);
    }
  }
LABEL_45:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
