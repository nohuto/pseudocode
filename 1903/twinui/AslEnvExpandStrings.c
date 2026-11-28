/*
 * XREFs of AslEnvExpandStrings @ 0x18004ED58
 * Callers:
 *     AslEnvExpandStrings2 @ 0x18004EC34 (AslEnvExpandStrings2.c)
 * Callees:
 *     AslEnvVarQuery @ 0x18004EECC (AslEnvVarQuery.c)
 *     AslLogCallPrintf @ 0x18044727C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvExpandStrings(
        const wchar_t *Environment,
        const wchar_t *Source,
        unsigned __int64 SourceLength,
        wchar_t *Destination,
        unsigned __int64 DestinationLength,
        unsigned __int64 *ReturnedLength)
{
  unsigned __int64 ValueLength; // rsi
  unsigned __int64 v7; // rdi
  const wchar_t *v10; // r10
  unsigned int v11; // ebp
  __int64 v12; // r14
  const wchar_t *v13; // rbx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r15
  int v17; // eax
  unsigned __int64 LengthRequiredForValue; // [rsp+90h] [rbp+18h] BYREF

  ValueLength = DestinationLength;
  v7 = SourceLength;
  v10 = Environment;
  v11 = 0;
  v12 = 0LL;
  if ( !SourceLength )
  {
LABEL_9:
    if ( ValueLength )
      *Destination = 0;
    else
      v11 = -1073741789;
    goto LABEL_11;
  }
  do
  {
    if ( *Source == 37 )
    {
      v15 = v7 - 1;
      v16 = 0LL;
      v13 = Source + 1;
      if ( v7 != 1 )
      {
        do
        {
          if ( *v13 == 37 )
            break;
          ++v13;
          ++v16;
        }
        while ( v16 < v15 );
        if ( v16 && v16 < v15 )
        {
          v17 = AslEnvVarQuery(v10, Source + 1, v16, Destination, ValueLength, &LengthRequiredForValue);
          if ( v17 == -1073741789 )
          {
            v12 += LengthRequiredForValue - 1;
            v7 += -2LL - v16;
          }
          else
          {
            if ( v17 < 0 )
            {
              if ( v17 != -1073741568 )
                AslLogCallPrintf(1u, "AslEnvExpandStrings", 0x27FuLL, "AslEnvVarQuery failed [%x]", v17);
              --v7;
              ++v12;
              v13 = Source;
              goto LABEL_23;
            }
            v12 += LengthRequiredForValue;
            v7 += -2LL - v16;
            if ( ValueLength > LengthRequiredForValue )
            {
              ValueLength -= LengthRequiredForValue;
              Destination += LengthRequiredForValue;
LABEL_23:
              v10 = Environment;
              goto LABEL_7;
            }
          }
          v11 = -1073741789;
          goto LABEL_23;
        }
      }
    }
    if ( v11 != -1073741789 )
    {
      if ( ValueLength <= 1 )
      {
        v11 = -1073741789;
      }
      else
      {
        --ValueLength;
        *Destination++ = *Source;
      }
    }
    ++v12;
    v13 = Source;
    --v7;
LABEL_7:
    Source = v13 + 1;
  }
  while ( v7 );
  if ( v11 != -1073741789 )
    goto LABEL_9;
LABEL_11:
  if ( ReturnedLength )
    *ReturnedLength = v12 + 1;
  return v11;
}
