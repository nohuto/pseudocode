/*
 * XREFs of ?_Stringify@regex_error@std@@CAPEBDW4error_type@regex_constants@2@@Z @ 0x180238B78
 * Callers:
 *     ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x180238ADC (--0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z.c)
 * Callees:
 *     <none>
 */

const char *__fastcall std::regex_error::_Stringify(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx

  if ( a1 <= 7 )
  {
    if ( a1 == 7 )
      return "regex_error(error_badbrace): The expression contained an invalid range in a { expression }.";
    if ( !a1 )
      return "regex_error(error_collate): The expression contained an invalid collating element name.";
    v1 = a1 - 1;
    if ( !v1 )
      return "regex_error(error_ctype): The expression contained an invalid character class name.";
    v2 = v1 - 1;
    if ( !v2 )
      return "regex_error(error_escape): The expression contained an invalid escaped character, or a trailing escape.";
    v3 = v2 - 1;
    if ( !v3 )
      return "regex_error(error_backref): The expression contained an invalid back reference.";
    v4 = v3 - 1;
    if ( !v4 )
      return "regex_error(error_brack): The expression contained mismatched [ and ].";
    v5 = v4 - 1;
    if ( !v5 )
      return "regex_error(error_paren): The expression contained mismatched ( and ).";
    if ( v5 == 1 )
      return "regex_error(error_brace): The expression contained mismatched { and }.";
    return "regex_error";
  }
  v7 = a1 - 8;
  if ( !v7 )
    return "regex_error(error_range): The expression contained an invalid character range, such as [b-a] in most encodings.";
  v8 = v7 - 1;
  if ( !v8 )
    return "regex_error(error_space): There was insufficient memory to convert the expression into a finite state machine.";
  v9 = v8 - 1;
  if ( !v9 )
    return "regex_error(error_badrepeat): One of *?+{ was not preceded by a valid regular expression.";
  v10 = v9 - 1;
  if ( !v10 )
    return "regex_error(error_complexity): The complexity of an attempted match against a regular expression exceeded a pre-set level.";
  v11 = v10 - 1;
  if ( !v11 )
    return "regex_error(error_stack): There was insufficient memory to determine whether the regular expression could mat"
           "ch the specified character sequence.";
  v12 = v11 - 1;
  if ( !v12 )
    return "regex_error(error_parse)";
  if ( v12 != 1 )
    return "regex_error";
  return "regex_error(error_syntax)";
}
