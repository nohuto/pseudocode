/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x18004CCC8
 * Callers:
 *     ConstructKernelKeyPath @ 0x18002FC60 (ConstructKernelKeyPath.c)
 * Callees:
 *     LookupRedirectionNode @ 0x18004D100 (LookupRedirectionNode.c)
 *     PathReplaceGreedy @ 0x18004D330 (PathReplaceGreedy.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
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
  WCHAR *Heap; // rax
  NTSTATUS appended; // r12d
  int Buffer; // eax
  unsigned __int16 v18; // bx
  __int16 v19; // di
  unsigned __int16 v20; // r15
  __int64 v21; // r14
  int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int16 v25; // bx
  unsigned __int16 v26; // dx
  int v27; // r11d
  char v28; // dl
  unsigned __int16 v29; // r8
  int v30; // r14d
  char v31; // al
  unsigned __int16 v32; // di
  __int64 v33; // r9
  __int16 v34; // r10
  __int16 v35; // dx
  PUNICODE_STRING v36; // r8
  unsigned __int16 *v37; // rdx
  __int16 v38; // r9
  __int16 v40; // r8
  char v41[4]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 v42; // [rsp+34h] [rbp-55h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 *v44; // [rsp+48h] [rbp-41h]
  UNICODE_STRING Source; // [rsp+50h] [rbp-39h] BYREF
  PWCH v46; // [rsp+60h] [rbp-29h]
  PUNICODE_STRING Destination; // [rsp+68h] [rbp-21h]
  __int16 v48; // [rsp+70h] [rbp-19h]
  _WORD v49[7]; // [rsp+72h] [rbp-17h]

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
  v44 = v10;
  v13 = v11 - 24;
  if ( (unsigned __int16)v11 <= 0x18u )
    v13 = 24 - v11;
  v14 = (unsigned __int16)(a2->Length / v11 * v13);
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14 + MaximumLength);
  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_DWORD *)&DestinationString.MaximumLength = (unsigned __int16)(v14 + MaximumLength);
  DestinationString.Buffer = Heap;
  if ( !Heap )
    return 3221225495LL;
  RtlCopyUnicodeString(&DestinationString, a2);
  appended = PathReplaceGreedy(v10, &Wowx86NodeString, &DestinationString);
  if ( appended >= 0 )
  {
    Buffer = (int)DestinationString.Buffer;
    v18 = 1;
    v19 = 0;
    v46 = DestinationString.Buffer;
    v20 = DestinationString.Length >> 1;
    v48 = 0;
LABEL_9:
    if ( a1 )
    {
      while ( 1 )
      {
        v21 = LookupRedirectionNode(a1, Buffer, v20, (unsigned int)&v42, (__int64)v41);
        if ( !v21 )
        {
          if ( v41[0] )
            *(_DWORD *)(a4 + 8) |= 0x400u;
          break;
        }
        v20 -= v42;
        v19 += v42;
        Buffer = (_DWORD)v46 + 2 * v42;
        v22 = *(_DWORD *)(v21 + 36);
        v46 += v42;
        if ( (v22 & 2) != 0 )
        {
          v23 = v18;
          v49[v18 - 1] = v19;
        }
        else
        {
          if ( (v22 & 4) == 0 )
            goto LABEL_14;
          v23 = v18;
          v49[v18 - 1] = v19 - 12;
          Buffer = (int)v46;
        }
        v18 += 2;
        v49[v23] = v19;
LABEL_14:
        v6 = v22 & 1;
        if ( (v22 & 8) != 0 )
          *(_DWORD *)(a4 + 8) |= 1u;
        a1 = *(_QWORD *)(v21 + 8);
        if ( !a1 )
        {
          *(_DWORD *)(a4 + 8) |= 0x400u;
          goto LABEL_9;
        }
      }
    }
    v24 = v18;
    v25 = v18 + 1;
    v49[v24 - 1] = DestinationString.Length >> 1;
    v26 = 2;
    if ( v25 <= 2u )
    {
LABEL_23:
      v27 = a5;
    }
    else
    {
      while ( *((_WORD *)&Destination + v26 + 3) == v49[v26 - 1] )
      {
        v26 += 2;
        if ( v26 >= v25 )
          goto LABEL_23;
      }
      *(_DWORD *)(a4 + 8) |= 0xA00u;
      v27 = 512;
      a5 = 512;
    }
    v28 = *(_BYTE *)a4;
    v29 = 2;
    v30 = v25 - 2;
    if ( v30 > 2 )
    {
      do
      {
        if ( *((_WORD *)&Destination + v29 + 3) != v49[v29 - 1] )
          v28 = 1;
        v29 += 2;
      }
      while ( v29 < v30 );
    }
    *(_BYTE *)a4 = v28;
    if ( v6 && v27 == 512 )
    {
      if ( v25 > 2u && *((_WORD *)&Destination + v25 + 1) == *((_WORD *)&Destination + v25 + 2) )
      {
        *(_BYTE *)a4 = 1;
        v28 = 1;
      }
      v31 = v28;
    }
    else
    {
      v31 = v28;
      if ( v25 > 2u )
      {
        v40 = *((_WORD *)&Destination + v25 + 2);
        if ( *((_WORD *)&Destination + v25 + 1) != v40 && v40 != *((_WORD *)&Destination + v25 + 3) )
        {
          *(_BYTE *)a4 = 1;
          v31 = 1;
        }
      }
    }
    if ( v31 )
    {
      v32 = 1;
      if ( v25 > 1u )
      {
        while ( 1 )
        {
          v33 = *((unsigned __int16 *)&Destination + v32 + 3);
          v34 = v49[v32 - 1];
          v35 = v34 - v33;
          if ( v32 == 1 )
            goto LABEL_41;
          if ( v32 != 2 )
          {
            if ( v32 == 3 )
              goto LABEL_41;
            if ( v32 != 4 )
              break;
          }
          if ( v6 )
          {
            if ( v32 == v30 && v27 == 512 )
            {
              *(_DWORD *)&Source.Length = 1572888;
              Source.Buffer = L"\\WOW6432Node";
              goto LABEL_42;
            }
          }
          else if ( v34 == *((_WORD *)&Destination + v25 + 3) )
          {
            goto LABEL_41;
          }
LABEL_43:
          v27 = a5;
          if ( ++v32 >= v25 )
            goto LABEL_44;
        }
        if ( v32 == 5 )
        {
LABEL_41:
          Source.MaximumLength = 2 * v35;
          Source.Length = 2 * v35;
          Source.Buffer = &DestinationString.Buffer[v33];
        }
LABEL_42:
        appended = RtlAppendUnicodeStringToString(Destination, &Source);
        if ( appended < 0 )
          goto LABEL_45;
        goto LABEL_43;
      }
LABEL_44:
      v36 = Destination;
      v37 = v44;
      v38 = 2 * v49[0];
      *(_WORD *)(a4 + 2) = 2 * v49[0];
      *(_WORD *)(a4 + 4) = v36->Length - v38;
      appended = PathReplaceGreedy(&Wowx86NodeString, v37, v36);
    }
  }
LABEL_45:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
