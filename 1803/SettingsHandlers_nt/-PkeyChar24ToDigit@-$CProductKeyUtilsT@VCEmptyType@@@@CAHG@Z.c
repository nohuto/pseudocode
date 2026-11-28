/*
 * XREFs of ?PkeyChar24ToDigit@?$CProductKeyUtilsT@VCEmptyType@@@@CAHG@Z @ 0x180077574
 * Callers:
 *     ?GetProductKeyDigits@?$CProductKeyUtilsT@VCEmptyType@@@@CAJPEBGIPEAEIPEAH@Z @ 0x18007732C (-GetProductKeyDigits@-$CProductKeyUtilsT@VCEmptyType@@@@CAJPEBGIPEAEIPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProductKeyUtilsT<CEmptyType>::PkeyChar24ToDigit(unsigned __int16 a1)
{
  int v2; // edx
  int v3; // edx

  if ( a1 <= 0x56u )
  {
    if ( a1 != 86 )
    {
      if ( a1 <= 0x44u )
      {
        if ( a1 != 68 )
        {
          if ( a1 <= 0x37u )
          {
            switch ( a1 )
            {
              case '7':
                return 21LL;
              case '-':
                return 24LL;
              case '2':
                return 17LL;
              case '3':
                return 18LL;
              case '4':
                return 19LL;
              case '6':
                return 20LL;
            }
            return 25LL;
          }
          if ( a1 == 56 )
            return 22LL;
          v2 = a1 - 57;
          if ( a1 == 57 )
            return 23LL;
LABEL_20:
          v3 = v2 - 9;
          if ( !v3 )
            return 0LL;
          if ( v3 == 1 )
            return 1LL;
          return 25LL;
        }
        return 2LL;
      }
      if ( a1 <= 0x4Du )
      {
        if ( a1 != 77 )
        {
          if ( a1 != 70 )
          {
            if ( a1 != 71 )
            {
              if ( a1 != 72 )
              {
                if ( a1 != 74 )
                {
                  if ( a1 == 75 )
                    return 7LL;
                  return 25LL;
                }
                return 6LL;
              }
              return 5LL;
            }
            return 4LL;
          }
          return 3LL;
        }
        return 8LL;
      }
      if ( a1 != 80 )
      {
        if ( a1 != 81 )
        {
          if ( a1 != 82 )
          {
            if ( a1 != 84 )
              return 25LL;
            return 12LL;
          }
          return 11LL;
        }
        return 10LL;
      }
      return 9LL;
    }
    return 13LL;
  }
  if ( a1 <= 0x6Bu )
  {
    if ( a1 == 107 )
      return 7LL;
    if ( a1 > 0x64u )
    {
      if ( a1 != 102 )
      {
        if ( a1 != 103 )
        {
          if ( a1 != 104 )
          {
            if ( a1 != 106 )
              return 25LL;
            return 6LL;
          }
          return 5LL;
        }
        return 4LL;
      }
      return 3LL;
    }
    if ( a1 == 100 )
      return 2LL;
    if ( a1 != 87 )
    {
      if ( a1 != 88 )
      {
        v2 = a1 - 89;
        if ( a1 != 89 )
          goto LABEL_20;
        return 16LL;
      }
      return 15LL;
    }
    return 14LL;
  }
  if ( a1 != 109 )
  {
    switch ( a1 )
    {
      case 'p':
        return 9LL;
      case 'q':
        return 10LL;
      case 'r':
        return 11LL;
      case 't':
        return 12LL;
      case 'v':
        return 13LL;
    }
    if ( a1 != 119 )
    {
      if ( a1 != 120 )
      {
        if ( a1 != 121 )
          return 25LL;
        return 16LL;
      }
      return 15LL;
    }
    return 14LL;
  }
  return 8LL;
}
