/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x1800527BC
 * Callers:
 *     ConstructKernelKeyPath @ 0x180033360 (ConstructKernelKeyPath.c)
 * Callees:
 *     LookupRedirectionNode @ 0x180052C00 (LookupRedirectionNode.c)
 *     PathReplaceGreedy @ 0x180052E30 (PathReplaceGreedy.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64RedirectKeyPathInternal(
        __int64 a1,
        const UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        unsigned __int16 a6)
{
  char v6; // r13
  unsigned __int16 *v10; // r15
  unsigned int v11; // ecx
  __int64 MaximumLength; // rbx
  __int16 v13; // r8
  __int64 v14; // rdi
  NTSTATUS appended; // r12d
  int Buffer; // eax
  unsigned __int16 v17; // bx
  __int16 v18; // di
  unsigned __int16 v19; // r15
  __int64 v20; // r14
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int16 v24; // bx
  unsigned __int16 v25; // dx
  int v26; // r11d
  char v27; // dl
  unsigned __int16 v28; // r8
  int v29; // r14d
  char v30; // al
  unsigned __int16 v31; // di
  unsigned __int16 v32; // r9
  __int16 v33; // r10
  __int16 v34; // dx
  PUNICODE_STRING v35; // r8
  unsigned __int16 *v36; // rdx
  __int16 v37; // r9
  __int16 v39; // r8
  char v40[4]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 v41; // [rsp+34h] [rbp-55h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 *v43; // [rsp+48h] [rbp-41h]
  UNICODE_STRING Source; // [rsp+50h] [rbp-39h] BYREF
  PWCH v45; // [rsp+60h] [rbp-29h]
  PUNICODE_STRING Destination; // [rsp+68h] [rbp-21h]
  __int16 v47; // [rsp+70h] [rbp-19h]
  _WORD v48[7]; // [rsp+72h] [rbp-17h]

  v6 = 0;
  Destination = a3;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  *(_DWORD *)(a4 + 8) = 0;
  if ( ((a5 - 256) & 0xFFFFFEFF) != 0 )
    return 3221225485LL;
  switch ( a6 )
  {
    case 0x14Cu:
      v10 = (unsigned __int16 *)&Wowx86NodeString;
      break;
    case 0x1C4u:
      v10 = (unsigned __int16 *)&WowArmNodeString;
      break;
    case 0x8664u:
      v10 = (unsigned __int16 *)&WowAmd64NodeString;
      break;
    case 0xAA64u:
      v10 = (unsigned __int16 *)&WowArm64NodeString;
      break;
    default:
      return 3221225485LL;
  }
  v11 = *v10;
  MaximumLength = a2->MaximumLength;
  v43 = v10;
  v13 = v11 - 24;
  if ( (unsigned __int16)v11 <= 0x18u )
    v13 = 24 - v11;
  v14 = (unsigned __int16)(a2->Length / v11 * v13);
  DestinationString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14 + MaximumLength);
  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_DWORD *)&DestinationString.MaximumLength = (unsigned __int16)(v14 + MaximumLength);
  if ( !DestinationString.Buffer )
    return 3221225495LL;
  RtlCopyUnicodeString(&DestinationString, a2);
  appended = PathReplaceGreedy(v10, &Wowx86NodeString, &DestinationString);
  if ( appended >= 0 )
  {
    Buffer = (int)DestinationString.Buffer;
    v17 = 1;
    v18 = 0;
    v45 = DestinationString.Buffer;
    v19 = DestinationString.Length >> 1;
    v47 = 0;
LABEL_9:
    if ( a1 )
    {
      while ( 1 )
      {
        v20 = LookupRedirectionNode(a1, Buffer, v19, (unsigned int)&v41, (__int64)v40);
        if ( !v20 )
        {
          if ( v40[0] )
            *(_DWORD *)(a4 + 8) |= 0x400u;
          break;
        }
        v19 -= v41;
        v18 += v41;
        Buffer = (_DWORD)v45 + 2 * v41;
        v21 = *(_DWORD *)(v20 + 36);
        v45 += v41;
        if ( (v21 & 2) != 0 )
        {
          v22 = v17;
          v48[v17 - 1] = v18;
        }
        else
        {
          if ( (v21 & 4) == 0 )
            goto LABEL_14;
          v22 = v17;
          v48[v17 - 1] = v18 - 12;
          Buffer = (int)v45;
        }
        v17 += 2;
        v48[v22] = v18;
LABEL_14:
        v6 = v21 & 1;
        if ( (v21 & 8) != 0 )
          *(_DWORD *)(a4 + 8) |= 1u;
        a1 = *(_QWORD *)(v20 + 8);
        if ( !a1 )
        {
          *(_DWORD *)(a4 + 8) |= 0x400u;
          goto LABEL_9;
        }
      }
    }
    v23 = v17;
    v24 = v17 + 1;
    v48[v23 - 1] = DestinationString.Length >> 1;
    v25 = 2;
    if ( v24 <= 2u )
    {
LABEL_23:
      v26 = a5;
    }
    else
    {
      while ( *((_WORD *)&Destination + v25 + 3) == v48[v25 - 1] )
      {
        v25 += 2;
        if ( v25 >= v24 )
          goto LABEL_23;
      }
      *(_DWORD *)(a4 + 8) |= 0xA00u;
      v26 = 512;
      a5 = 512;
    }
    v27 = *(_BYTE *)a4;
    v28 = 2;
    v29 = v24 - 2;
    if ( v29 > 2 )
    {
      do
      {
        if ( *((_WORD *)&Destination + v28 + 3) != v48[v28 - 1] )
          v27 = 1;
        v28 += 2;
      }
      while ( v28 < v29 );
    }
    *(_BYTE *)a4 = v27;
    if ( v6 && v26 == 512 )
    {
      if ( v24 > 2u && *((_WORD *)&Destination + v24 + 1) == *((_WORD *)&Destination + v24 + 2) )
      {
        *(_BYTE *)a4 = 1;
        v27 = 1;
      }
      v30 = v27;
    }
    else
    {
      v30 = v27;
      if ( v24 > 2u )
      {
        v39 = *((_WORD *)&Destination + v24 + 2);
        if ( *((_WORD *)&Destination + v24 + 1) != v39 )
        {
          v30 = v27;
          if ( v39 != *((_WORD *)&Destination + v24 + 3) )
          {
            *(_BYTE *)a4 = 1;
            v30 = 1;
          }
        }
      }
    }
    if ( v30 )
    {
      v31 = 1;
      if ( v24 > 1u )
      {
        while ( 1 )
        {
          v32 = *((_WORD *)&Destination + v31 + 3);
          v33 = v48[v31 - 1];
          v34 = v33 - v32;
          if ( v31 == 1 )
            goto LABEL_41;
          if ( v31 != 2 )
          {
            if ( v31 == 3 )
              goto LABEL_41;
            if ( v31 != 4 )
              break;
          }
          if ( v6 )
          {
            if ( v31 == v29 && v26 == 512 )
            {
              *(_DWORD *)&Source.Length = 1572888;
              Source.Buffer = L"\\WOW6432Node";
              goto LABEL_42;
            }
          }
          else if ( v33 == *((_WORD *)&Destination + v24 + 3) )
          {
            goto LABEL_41;
          }
LABEL_43:
          v26 = a5;
          if ( ++v31 >= v24 )
            goto LABEL_44;
        }
        if ( v31 == 5 )
        {
LABEL_41:
          Source.MaximumLength = 2 * v34;
          Source.Length = 2 * v34;
          Source.Buffer = &DestinationString.Buffer[v32];
        }
LABEL_42:
        appended = RtlAppendUnicodeStringToString(Destination, &Source);
        if ( appended < 0 )
          goto LABEL_45;
        goto LABEL_43;
      }
LABEL_44:
      v35 = Destination;
      v36 = v43;
      v37 = 2 * v48[0];
      *(_WORD *)(a4 + 2) = 2 * v48[0];
      *(_WORD *)(a4 + 4) = v35->Length - v37;
      appended = PathReplaceGreedy(&Wowx86NodeString, v36, v35);
    }
  }
LABEL_45:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
