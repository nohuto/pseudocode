/*
 * XREFs of ??_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z @ 0x18034A560
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchPaneBrokerWrapper@@EEAA@XZ @ 0x18034A4BC (--1CSearchPaneBrokerWrapper@@EEAA@XZ.c)
 */

CSearchPaneBrokerWrapper *__fastcall CSearchPaneBrokerWrapper::`vector deleting destructor'(
        CSearchPaneBrokerWrapper *this,
        char a2)
{
  CSearchPaneBrokerWrapper::~CSearchPaneBrokerWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
